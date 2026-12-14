#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IConstBlockSource;
class StrictEntityContext;
struct CameraOutOfRangeWarningSentComponent;
struct ServerActiveCameraComponent;
struct StateVectorComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename... T0> class EntityModifier;
// clang-format on

namespace CameraOutOfRangeWarningSystem {

// functions
// NOLINTBEGIN
MCNAPI void _tick(
    ::StrictEntityContext const&                                    entity,
    ::StateVectorComponent const&                                   stateVectorComponent,
    ::ServerActiveCameraComponent const&                            serverActiveCameraComponent,
    ::EntityModifier<::CameraOutOfRangeWarningSentComponent> const& modifier,
    ::IConstBlockSource const&                                      region
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo create();
#endif
// NOLINTEND

} // namespace CameraOutOfRangeWarningSystem
