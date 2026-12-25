#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::framerenderer {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::glm::vec<3, uint>
getDispatchSize(::std::tuple<::std::string, ::glm::vec<3, uint>> const& config, ::glm::vec<3, uint> const& workload);
#endif
// NOLINTEND

} // namespace dragon::framerenderer
