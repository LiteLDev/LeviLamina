#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/newbiome/operation_node_filters/FilterBase.h"

// auto generated forward declare list
// clang-format off
class Biome;
#if defined(LL_PLAT_A)
namespace OperationNodeDetails { template <typename T0, uint T1, uint T2> struct NeighborhoodReader; }
#endif
// clang-format on

namespace OperationNodeFilters {

class PromoteCenter : public ::OperationNodeFilters::FilterBase<3, 3, ::Biome const*, ::Biome const*> {
public:
    // member variables
    // NOLINTBEGIN
    ::Biome const* mFrom;
    ::Biome const* mTo;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PromoteCenter(::Biome const& from, ::Biome const& to);

    MCNAPI ::Biome const* operator()(::OperationNodeDetails::NeighborhoodReader<::Biome const*, 1, 1>& reader) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PromoteCenter(::Biome const& from, ::Biome const& to);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PromoteCenter();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Biome const& from, ::Biome const& to);
#endif
    // NOLINTEND
};

} // namespace OperationNodeFilters
