#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/newbiome/operation_node_filters/FilterBase.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeRegistry;
// clang-format on

namespace OperationNodeFilters {

class AddBiomeIsland : public ::OperationNodeFilters::FilterBase<3, 3, ::Biome const*, ::Biome const*> {
public:
    // member variables
    // NOLINTBEGIN
    ::Biome const*                mDefaultIsland;
    ::Biome const*                mSpecialIsland;
    ::std::vector<::Biome const*> mShallowOceanBiomes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI AddBiomeIsland(
        ::BiomeRegistry const& biomeRegistry,
        ::Biome const&         defaultIslandBiome,
        ::Biome const&         specialIslandBiome
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    AddBiomeIsland(
        ::BiomeRegistry const& biomeRegistry,
        ::Biome const&         defaultIslandBiome,
        ::Biome const&         specialIslandBiome
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AddBiomeIsland();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::BiomeRegistry const& biomeRegistry,
        ::Biome const&         defaultIslandBiome,
        ::Biome const&         specialIslandBiome
    );
#endif
    // NOLINTEND
};

} // namespace OperationNodeFilters
