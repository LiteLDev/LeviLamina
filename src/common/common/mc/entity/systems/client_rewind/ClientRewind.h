#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ActorOwnerComponent;
class ReplayStateComponent;
#endif
struct ActorDataBoundingBoxComponent;
struct ActorDataFlagComponent;
struct ActorDataHorseFlagComponent;
struct ActorDataJumpDurationComponent;
struct ActorDataSeatOffsetComponent;
#if !defined(LL_PLAT_S)
struct MoveInputComponent;
struct ReplayStateTrackerComponent;
#endif
struct ReplayStateTrackerDiff;
#if !defined(LL_PLAT_S)
struct ReplayStateValidFrameSupportComponent;
#endif
template <typename T0> class Optional;
// clang-format on

namespace ClientRewind {

// functions
// NOLINTBEGIN
MCNAPI ::ReplayStateTrackerDiff extractSnapshot(
    ::std::tuple<
        ::ActorDataFlagComponent const&,
        ::Optional<::ActorDataHorseFlagComponent const>,
        ::Optional<::ActorDataJumpDurationComponent const>,
        ::Optional<::ActorDataBoundingBoxComponent const>,
        ::Optional<::ActorDataSeatOffsetComponent const>> const& data
);

#if !defined(LL_PLAT_S)
MCNAPI void _advanceRewindFrameSystem(
    ::Optional<::MoveInputComponent const>                    moveInputComponent,
    ::Optional<::ReplayStateValidFrameSupportComponent const> validFrameSupportComponent,
    ::ActorOwnerComponent&                                    actorOwnerComponent,
    ::ReplayStateComponent&                                   replayStateComponent
);

MCNAPI void tickAccumulate(
    ::ReplayStateTrackerComponent& tracker,
    ::std::tuple<
        ::ActorDataFlagComponent const&,
        ::Optional<::ActorDataHorseFlagComponent const>,
        ::Optional<::ActorDataJumpDurationComponent const>,
        ::Optional<::ActorDataBoundingBoxComponent const>,
        ::Optional<::ActorDataSeatOffsetComponent const>> const& data
);
#endif
// NOLINTEND

} // namespace ClientRewind
