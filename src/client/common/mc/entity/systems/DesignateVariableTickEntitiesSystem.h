#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IEntitySystems;
#if defined(LL_PLAT_C)
namespace Bedrock { template <typename T0> class typeid_t; }
struct SystemCategory;
#endif
struct TickingSystemWithInfo;
// clang-format on

namespace DesignateVariableTickEntitiesSystem {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void _registerSystem(
    ::IEntitySystems&                     systems,
    ::Bedrock::typeid_t<::SystemCategory> category,
    ::TickingSystemWithInfo               system
);
#endif

MCNAPI void registerBeginVariableTickSystems(::IEntitySystems& systems);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo flagActorTickedForVariableTick();

MCNAPI void registerEndVariableTickSystems(::IEntitySystems& systems);
#endif
// NOLINTEND

} // namespace DesignateVariableTickEntitiesSystem
