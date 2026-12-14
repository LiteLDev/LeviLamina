#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorDataFlagComponent;
struct IsHorizontalPoseFlagComponent;
struct OffsetsComponent;
struct PlayerIsSleepingFlagComponent;
struct VanillaOffsetComponent;
template <typename T0> class Optional;
// clang-format on

namespace VanillaOffsetSystemUtil {

// functions
// NOLINTBEGIN
MCNAPI void _clientTick(
    ::StrictEntityContext&,
    ::VanillaOffsetComponent&                               vanillaOffsetComponent,
    ::OffsetsComponent const&                               offsetComponent,
    ::ActorDataFlagComponent const&                         actorDataFlag,
    ::Optional<::PlayerIsSleepingFlagComponent const>       isSleepingFlag,
    ::Optional<::IsHorizontalPoseFlagComponent const> const isHorizontalFlag,
    float const                                             sneakHeight
);

MCNAPI void _serverTick(
    ::StrictEntityContext&,
    ::VanillaOffsetComponent&                               vanillaOffsetComponent,
    ::OffsetsComponent const&                               offsetComponent,
    ::ActorDataFlagComponent const&                         actorDataFlag,
    ::Optional<::PlayerIsSleepingFlagComponent const>       isSleepingFlag,
    ::Optional<::IsHorizontalPoseFlagComponent const> const isHorizontalFlag,
    float const                                             sneakHeight
);
// NOLINTEND

} // namespace VanillaOffsetSystemUtil
