#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IConstBlockSource;
class StrictEntityContext;
struct ActorRotationComponent;
struct ActorSetPositionRequestComponent;
struct FallDistanceComponent;
struct LocalMoveVelocityComponent;
struct MoveRequestComponent;
struct OffsetsComponent;
struct PlayerComponent;
struct RailMovementComponent;
struct SnapOnRailComponent;
struct StateVectorComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct VehicleComponent;
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
// clang-format on

class MinecartMoveAlongRailSystem {
public:
    // MinecartMoveAlongRailSystem inner types define
    using MoveView = ::ViewT<
        ::StrictEntityContext,
        ::RailMovementComponent const,
        ::SnapOnRailComponent,
        ::StateVectorComponent,
        ::Optional<::VehicleComponent const>>;

    using PlayerView = ::ViewT<
        ::StrictEntityContext,
        ::Include<::PlayerComponent>,
        ::ActorRotationComponent const,
        ::LocalMoveVelocityComponent const>;

#if !defined(LL_PLAT_A)
    using PostMoveView = ::ViewT<
        ::StrictEntityContext,
        ::Include<::RailMovementComponent>,
        ::SnapOnRailComponent const,
        ::StateVectorComponent>;

    using PreMoveView = ::ViewT<
        ::StrictEntityContext,
        ::Include<::RailMovementComponent>,
        ::OffsetsComponent const,
        ::StateVectorComponent const,
        ::FallDistanceComponent,
        ::SnapOnRailComponent>;
#endif

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void _calculateRailMovementSystem(
        ::StrictEntityContext const&         context,
        ::RailMovementComponent const&       railMovementComponent,
        ::SnapOnRailComponent&               snapOnRailComponent,
        ::StateVectorComponent&              stateVectorComponent,
        ::Optional<::VehicleComponent const> vehicleComponent,
        ::ViewT<
            ::StrictEntityContext,
            ::Include<::PlayerComponent>,
            ::ActorRotationComponent const,
            ::LocalMoveVelocityComponent const> const&  playerView,
        ::EntityModifier<::MoveRequestComponent> const& mod
    );

    MCNAPI static void _postRailMovementCalculateMinecartPositionSystem(
        ::StrictEntityContext const&                                context,
        ::SnapOnRailComponent const&                                snapOnRailComponent,
        ::StateVectorComponent&                                     stateVectorComponent,
        ::EntityModifier<::ActorSetPositionRequestComponent> const& mod,
        ::IConstBlockSource const&                                  constBlockSource
    );

    MCNAPI static void _preRailMovementCalculateMinecartPositionSystem(
        ::StrictEntityContext const&                                context,
        ::OffsetsComponent const&                                   offsetsComponent,
        ::StateVectorComponent const&                               stateVectorComponent,
        ::FallDistanceComponent&                                    fallDistanceComponent,
        ::SnapOnRailComponent&                                      snapOnRailComponent,
        ::EntityModifier<::ActorSetPositionRequestComponent> const& mod,
        ::IConstBlockSource const&                                  constBlockSource
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createCleanupSystem();

    MCNAPI static ::TickingSystemWithInfo createPostRailMovementPositionSystem();

    MCNAPI static ::TickingSystemWithInfo createPreRailMovementPositionSystem();

    MCNAPI static ::TickingSystemWithInfo createRailMovementSystem();
#endif
    // NOLINTEND
};
