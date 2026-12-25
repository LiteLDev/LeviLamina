#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/GeneratorType.h"
#include "mc/world/level/newbiome/operation_node_filters/FilterBase.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeRegistry;
namespace OperationNodeValues { struct PreBiome; }
// clang-format on

namespace OperationNodeFilters {

class BiomeInit : public ::OperationNodeFilters::FilterBase<1, 1, ::Biome const*, ::OperationNodeValues::PreBiome> {
public:
    // member variables
    // NOLINTBEGIN
    ::Biome const*                                   mFallbackBiome;
    ::Biome const*                                   mDefaultOcean;
    ::std::vector<::std::pair<::Biome const*, uint>> mRegularBiomes[5];
    ::std::vector<::std::pair<::Biome const*, uint>> mSpecialBiomes[5];
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BiomeInit(
        ::BiomeRegistry const& registry,
        ::Biome const&         defaultOceanBiome,
        ::Biome const&         fallbackBiome,
        ::GeneratorType        generator
    );

#if defined(LL_PLAT_A)
    MCNAPI ~BiomeInit();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BiomeInit();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::BiomeRegistry const& registry,
        ::Biome const&         defaultOceanBiome,
        ::Biome const&         fallbackBiome,
        ::GeneratorType        generator
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OperationNodeFilters
