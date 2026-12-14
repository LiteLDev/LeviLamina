#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_20_60/biome/components/OverworldGenerationRulesBiomeJsonComponent.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeRegistry;
// clang-format on

namespace OverworldGenRulesGlueInternals {

// functions
// NOLINTBEGIN
MCNAPI bool resolveAndValidate(
    ::std::vector<::gsl::not_null<::Biome const*>>&                                                     biomePtrVector,
    ::SharedTypes::v1_20_60::OverworldGenerationRulesBiomeJsonComponent::WeightedBiomeNameVector const& jsonVector,
    ::BiomeRegistry const&                                                                              biomeRegistry
);

#if defined(LL_PLAT_A)
MCNAPI void applyWeightedBiomes(
    ::std::vector<::std::pair<::Biome const*, uint>>&                                                   targetVector,
    ::std::vector<::gsl::not_null<::Biome const*>> const&                                               biomePtrVector,
    ::SharedTypes::v1_20_60::OverworldGenerationRulesBiomeJsonComponent::WeightedBiomeNameVector const& jsonBiomeVector
);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[22]> GENERATE_FOR_CLIMATES();

MCNAPI ::std::add_lvalue_reference_t<char const[21]> HILLS_TRANSFORMATION();

MCNAPI ::std::add_lvalue_reference_t<char const[22]> MUTATE_TRANSFORMATION();

MCNAPI ::std::add_lvalue_reference_t<char const[21]> RIVER_TRANSFORMATION();

MCNAPI ::std::add_lvalue_reference_t<char const[21]> SHORE_TRANSFORMATION();
// NOLINTEND

} // namespace OverworldGenRulesGlueInternals
