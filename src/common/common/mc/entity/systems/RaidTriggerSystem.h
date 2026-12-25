#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class StrictEntityContext;
struct ActorTickedComponent;
struct DimensionTypeComponent;
struct GainedRaidOmenAtPositionComponent;
struct RaidTriggerComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct VillageManagerComponent;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> struct Include;
// clang-format on

class RaidTriggerSystem {
public:
    // RaidTriggerSystem inner types define
    using SystemView = ::ViewT<
        ::StrictEntityContext,
        ::Include<::ActorTickedComponent const, ::RaidTriggerComponent const>,
        ::DimensionTypeComponent const,
        ::GainedRaidOmenAtPositionComponent const,
        ::ActorOwnerComponent>;

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _doRaidTriggerSystem(
        ::DimensionTypeComponent const&            dimensionTypeComponent,
        ::GainedRaidOmenAtPositionComponent const& gainedRaidOmen,
        ::ActorOwnerComponent&                     actorOwnerComponent,
        ::VillageManagerComponent const&           villageManagerComponent
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif
    // NOLINTEND
};
