#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntitySystems;
#if defined(LL_PLAT_C)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace LeashableSystem {

// functions
// NOLINTBEGIN
MCNAPI void registerServerSystems(::EntitySystems& systemRegistry);

#if defined(LL_PLAT_C)
MCNAPI ::TickingSystemWithInfo createHandleAddToLeashedEntitiesRequestSystem();

MCNAPI ::TickingSystemWithInfo createHandleRemoveFromLeashedEntitiesRequestSystem();
#endif

#if !defined(LL_PLAT_S)
MCNAPI void registerClientSystems(::EntitySystems& systemRegistry);
#endif
// NOLINTEND

} // namespace LeashableSystem
