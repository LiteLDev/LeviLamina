#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class CameraAimAssistRegistryComponent;
class StrictEntityContext;
struct CameraAimAssistCachedDataComponent;
struct CameraAimAssistCachedPositionDataComponent;
struct CameraAimAssistCategoryUpdaterComponent;
struct CameraAimAssistComponent;
struct CameraAimAssistResetEntityExcludedStatusFlagComponent;
struct CameraAimAssistTickComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename... T0> class EntityModifier;
// clang-format on

namespace CameraAimAssistUpdateCategorySystem {

// functions
// NOLINTBEGIN
MCNAPI void tickUpdateCategory(
    ::StrictEntityContext const&                                                     entityContext,
    ::ActorOwnerComponent const&                                                     actorOwner,
    ::CameraAimAssistComponent const&                                                aimAssistComponent,
    ::CameraAimAssistCachedPositionDataComponent const&                              cachePositionData,
    ::CameraAimAssistTickComponent const&                                            tick,
    ::CameraAimAssistCategoryUpdaterComponent&                                       categoryUpdater,
    ::CameraAimAssistCachedDataComponent&                                            cachedData,
    ::CameraAimAssistRegistryComponent const&                                        aimAssistRegistry,
    ::EntityModifier<::CameraAimAssistResetEntityExcludedStatusFlagComponent> const& mod
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace CameraAimAssistUpdateCategorySystem
