#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/newbiome/operation_node_filters/FilterBase.h"

// auto generated forward declare list
// clang-format off
class Biome;
// clang-format on

namespace OperationNodeFilters {

class RareBiomeSpot : public ::OperationNodeFilters::FilterBase<1, 1, ::Biome const*, ::Biome const*> {
public:
    // member variables
    // NOLINTBEGIN
    uint           mChance;
    ::Biome const* mFromBiome;
    ::Biome const* mToBiome;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RareBiomeSpot(uint oneInXChance, ::Biome const& fromBiome, ::Biome const& toBiome);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RareBiomeSpot(uint oneInXChance, ::Biome const& fromBiome, ::Biome const& toBiome);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RareBiomeSpot();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint oneInXChance, ::Biome const& fromBiome, ::Biome const& toBiome);
#endif
    // NOLINTEND
};

} // namespace OperationNodeFilters
