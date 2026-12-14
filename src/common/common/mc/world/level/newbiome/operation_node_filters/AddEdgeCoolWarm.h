#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/level/newbiome/operation_node_details/NeighborhoodReader.h"
#endif
#include "mc/world/level/newbiome/operation_node_filters/FilterBase.h"

// auto generated forward declare list
// clang-format off
namespace OperationNodeValues { struct PreBiome; }
// clang-format on

namespace OperationNodeFilters {

struct AddEdgeCoolWarm
: public ::OperationNodeFilters::FilterBase<3, 3, ::OperationNodeValues::PreBiome, ::OperationNodeValues::PreBiome> {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::OperationNodeValues::PreBiome
    operator()(::OperationNodeDetails::NeighborhoodReader<::OperationNodeValues::PreBiome, 1, 1>& reader) const;
#endif
    // NOLINTEND
};

} // namespace OperationNodeFilters
