#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class ChangeDimensionRequest;
class DimensionStateComponent;
class Player;
class StrictEntityContext;
struct PlayerChangeDimensionRequestComponent;
struct PlayerComponent;
struct StateVectorComponent;
struct TickingSystemWithInfo;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
// clang-format on

class DimensionTransitionSystem {
public:
    // DimensionTransitionSystem inner types define
    using DimensionRequestHandler = ::std::function<bool(::Player&, ::ChangeDimensionRequest&)>;

    using IsSuspended = ::std::function<bool(::Player&)>;

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::TickingSystemWithInfo createPortalTransition();

#if !defined(LL_PLAT_S)
    MCNAPI static ::TickingSystemWithInfo createReadyToContinueClient();
#endif

    MCNAPI static ::TickingSystemWithInfo createReadyToContinueServer();

    MCNAPI static ::TickingSystemWithInfo createVehicleDismount();

#if defined(LL_PLAT_A)
    MCNAPI static void removeChangeDimensionRequest(
        ::StrictEntityContext const&                                     entity,
        ::EntityModifier<::PlayerChangeDimensionRequestComponent> const& modifier
    );
#endif

    MCNAPI static void requestPlayerChangeDimension(
        ::StrictEntityContext const&                                                             player,
        ::ChangeDimensionRequest&&                                                               request,
        ::ViewT<::StrictEntityContext, ::DimensionStateComponent, ::StateVectorComponent> const& playerData,
        ::EntityModifier<::PlayerChangeDimensionRequestComponent> const&                         modifier
    );

#if defined(LL_PLAT_A)
    MCNAPI static bool shouldLevelWaitForSystem(
        ::StrictEntityContext const&                                                         entity,
        ::ViewT<::StrictEntityContext, ::PlayerChangeDimensionRequestComponent const> const& view
    );
#endif

    MCNAPI static void tryHandleChangeDimensionRequestLevel(
        ::ViewT<
            ::StrictEntityContext,
            ::Include<::PlayerComponent>,
            ::PlayerChangeDimensionRequestComponent,
            ::ActorOwnerComponent> const&                                  requests,
        ::EntityModifier<::PlayerChangeDimensionRequestComponent> const&   modifier,
        ::std::function<bool(::Player&, ::ChangeDimensionRequest&)> const& callback,
        ::std::function<bool(::Player&)> const&                            isSuspended
    );
    // NOLINTEND
};
