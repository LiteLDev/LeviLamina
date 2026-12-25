#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/BiomeTemperatureCategory.h"
#include "mc/world/level/newbiome/operation_node_filters/FilterBase.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace OperationNodeDetails { template <typename T0, uint T1, uint T2> struct NeighborhoodReader; }
#endif
// clang-format on

namespace OperationNodeFilters {

struct AddOceanEdge
: public ::OperationNodeFilters::FilterBase<3, 3, ::BiomeTemperatureCategory, ::BiomeTemperatureCategory> {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::BiomeTemperatureCategory
    operator()(::OperationNodeDetails::NeighborhoodReader<::BiomeTemperatureCategory, 1, 1>& reader) const;
#endif
    // NOLINTEND
};

} // namespace OperationNodeFilters
