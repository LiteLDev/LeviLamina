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

struct AddMushroomIsland : public ::OperationNodeFilters::FilterBase<3, 3, ::Biome const*, ::Biome const*> {
public:
    // member variables
    // NOLINTBEGIN
    ::Biome const&         mMushroomBiome;
    ::BiomeRegistry const& mBiomeRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AddMushroomIsland(::Biome const& mushroomBiome, ::BiomeRegistry const& biomeRegistry);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AddMushroomIsland(::Biome const& mushroomBiome, ::BiomeRegistry const& biomeRegistry);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AddMushroomIsland& operator=(AddMushroomIsland const&);
    AddMushroomIsland();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Biome const& mushroomBiome, ::BiomeRegistry const& biomeRegistry);
#endif
    // NOLINTEND
};

} // namespace OperationNodeFilters
