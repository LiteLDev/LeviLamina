#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/level/newbiome/operation_node_details/NeighborhoodReader.h"
#endif
#include "mc/world/level/newbiome/operation_node_filters/FilterBase.h"

namespace OperationNodeFilters {

struct River : public ::OperationNodeFilters::FilterBase<3, 3, bool, int> {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator()(::OperationNodeDetails::NeighborhoodReader<int, 1, 1>& reader) const;
#endif
    // NOLINTEND
};

} // namespace OperationNodeFilters
