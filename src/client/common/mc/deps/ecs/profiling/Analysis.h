#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
class EntityId;
namespace Bedrock { template <typename T0, uint T1> class small_vector; }
namespace Bedrock { template <typename T0> class small_vector_base; }
namespace ECS::Profiling::Analysis { struct SystemIndexAndTotalCost; }
// clang-format on

namespace ECS::Profiling::Analysis {

// functions
// NOLINTBEGIN
MCNAPI void calculateTotalCostPerSystem(
    ::Bedrock::small_vector_base<::ECS::Profiling::Analysis::SystemIndexAndTotalCost>& destination,
    ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>&              totalCostOfAllConsidered,
    ::brstd::flat_map<
        ::EntityId,
        ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 400>,
        ::std::less<::EntityId>,
        ::std::vector<::EntityId>,
        ::std::vector<
            ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 400>>> const&
         source,
    bool excludeZeroCostSystems,
    bool sortByCost
);

#if defined(LL_PLAT_A)
MCNAPI ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>> calcTotalEntityCost(
    ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 400> const& entity
);
#endif
// NOLINTEND

} // namespace ECS::Profiling::Analysis
