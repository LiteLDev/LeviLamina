#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorDataFlagComponent;
#endif
struct AirTravelFlagComponent;
struct GlidingTravelFlagComponent;
struct GroundTravelFlagComponent;
#if !defined(LL_PLAT_A)
struct ImmuneToLavaDragComponent;
#endif
struct LavaTravelFlagComponent;
struct LiquidTravelFlagComponent;
#if !defined(LL_PLAT_A)
struct MobTravelComponent;
struct MovementAbilitiesComponent;
struct OnGroundFlagComponent;
#endif
struct PlayerFlyingTravelComponent;
#if !defined(LL_PLAT_A)
struct SubBBsComponent;
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
#if !defined(LL_PLAT_A)
struct WasInWaterFlagComponent;
#endif
struct WaterTravelFlagComponent;
#if !defined(LL_PLAT_A)
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
#endif
template <typename... T0> class EntityModifier;
#if !defined(LL_PLAT_A)
template <typename... T0> struct Include;
#endif
// clang-format on

struct TravelTypeSensingSystem {
public:
    // TravelTypeSensingSystem inner types define
    using ModType = ::EntityModifier<
        ::AirTravelFlagComponent,
        ::GlidingTravelFlagComponent,
        ::GroundTravelFlagComponent,
        ::LavaTravelFlagComponent,
        ::WaterTravelFlagComponent,
        ::PlayerFlyingTravelComponent,
        ::LiquidTravelFlagComponent>;

#if !defined(LL_PLAT_A)
    using ViewType = ::ViewT<
        ::StrictEntityContext,
        ::Include<::MobTravelComponent>,
        ::Optional<::MovementAbilitiesComponent const>,
        ::Optional<::WasInWaterFlagComponent const>,
        ::Optional<::OnGroundFlagComponent const>,
        ::Optional<::ImmuneToLavaDragComponent const>,
        ::AABBShapeComponent const,
        ::SubBBsComponent const,
        ::ActorDataFlagComponent const>;
#endif

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createTravelTypeSensingSystem();
#endif
    // NOLINTEND
};
