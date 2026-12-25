#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntitySystems;
class LocalSpatialEntityFetcher;
class StrictEntityContext;
struct AABBShapeComponent;
#if !defined(LL_PLAT_A)
struct DepenetrationComponent;
#endif
struct DimensionTypeComponent;
struct IsSolidMobComponent;
struct IsSolidMobNearbyComponent;
struct LocalSpatialEntityFetcherFactoryComponent;
struct MobFlagComponent;
#if !defined(LL_PLAT_A)
struct MoveRequestComponent;
#endif
struct ServerCatchupMovementTrackerComponent;
struct StateVectorComponent;
struct TickingSystemWithInfo;
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
// clang-format on

namespace SolidMobSystem {

// functions
// NOLINTBEGIN
MCNAPI ::TickingSystemWithInfo createStoreNearbyMobsOnMoveRequestSystem();

MCNAPI void flagNearbyMobsForServerMovementCatchup(
    ::StrictEntityContext const&                   player,
    ::StateVectorComponent const&                  stateVector,
    ::ServerCatchupMovementTrackerComponent const& tracker,
    ::ViewT<
        ::StrictEntityContext,
        ::DimensionTypeComponent const,
        ::AABBShapeComponent const,
        ::Optional<::MobFlagComponent const>,
        ::Optional<::IsSolidMobComponent const>> const&                                            fullData,
    ::ViewT<::StrictEntityContext, ::IsSolidMobComponent const, ::AABBShapeComponent const> const& solidMobs,
    ::EntityModifier<::IsSolidMobNearbyComponent> const&                                           modifier,
    ::LocalSpatialEntityFetcherFactoryComponent const&                                             fetcherFactory,
    ::LocalSpatialEntityFetcher&                                                                   fetcher,
    ::std::vector<::StrictEntityContext>&                                                          buffer
);

MCNAPI void flagSolidMobsFromNearbyEntity(
    ::StrictEntityContext const&                                                                   entity,
    ::AABBShapeComponent const&                                                                    shape,
    ::Optional<::MobFlagComponent const>                                                           isMob,
    ::Optional<::IsSolidMobComponent const>                                                        isSolid,
    ::ViewT<::StrictEntityContext, ::IsSolidMobComponent const, ::AABBShapeComponent const> const& nearbySolidMobs,
    ::LocalSpatialEntityFetcher&                                                                   fetcher,
    ::EntityModifier<::IsSolidMobNearbyComponent> const&                                           modifier,
    ::std::vector<::StrictEntityContext>&                                                          buffer
);

MCNAPI void registerSystems(::EntitySystems& systems, bool isClientSide);

#if !defined(LL_PLAT_A)
MCNAPI void storeNearbyMobsOnMoveRequest(
    ::IsSolidMobNearbyComponent const& nearby,
    ::DepenetrationComponent&          depenetration,
    ::MoveRequestComponent&            request
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createRewindShapeRefreshSystem();
#endif
// NOLINTEND

} // namespace SolidMobSystem
