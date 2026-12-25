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

class Shore : public ::OperationNodeFilters::FilterBase<3, 3, ::Biome const*, ::Biome const*> {
public:
    // member variables
    // NOLINTBEGIN
    ::Biome const*                mDefaultShore;
    ::std::vector<::Biome const*> mOceanBiomes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI Shore(::BiomeRegistry const& registry, ::Biome const& defaultShore);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    Shore(::BiomeRegistry const& registry, ::Biome const& defaultShore);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Shore();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::BiomeRegistry const& registry, ::Biome const& defaultShore);
#endif
    // NOLINTEND
};

} // namespace OperationNodeFilters
