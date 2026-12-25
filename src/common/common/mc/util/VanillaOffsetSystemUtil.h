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
#if !defined(LL_PLAT_A)
MCNAPI void _clientTick(
    ::StrictEntityContext&,
    ::VanillaOffsetComponent&                         vanillaOffsetComponent,
    ::OffsetsComponent const&                         offsetComponent,
    ::ActorDataFlagComponent const&                   actorDataFlag,
    ::Optional<::PlayerIsSleepingFlagComponent const> isSleepingFlag,
    ::Optional<::IsHorizontalPoseFlagComponent const> isHorizontalFlag,
    float                                             sneakHeight
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void _clientTick(
    ::StrictEntityContext&,
    ::VanillaOffsetComponent&                               vanillaOffsetComponent,
    ::OffsetsComponent const&                               offsetComponent,
    ::ActorDataFlagComponent const&                         actorDataFlag,
    ::Optional<::PlayerIsSleepingFlagComponent const>       isSleepingFlag,
    ::Optional<::IsHorizontalPoseFlagComponent const> const isHorizontalFlag,
    float const                                             sneakHeight
);
#endif

#if !defined(LL_PLAT_A)
MCNAPI void _serverTick(
    ::StrictEntityContext&,
    ::VanillaOffsetComponent&                         vanillaOffsetComponent,
    ::OffsetsComponent const&                         offsetComponent,
    ::ActorDataFlagComponent const&                   actorDataFlag,
    ::Optional<::PlayerIsSleepingFlagComponent const> isSleepingFlag,
    ::Optional<::IsHorizontalPoseFlagComponent const> isHorizontalFlag,
    float                                             sneakHeight
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void _serverTick(
    ::StrictEntityContext&,
    ::VanillaOffsetComponent&                               vanillaOffsetComponent,
    ::OffsetsComponent const&                               offsetComponent,
    ::ActorDataFlagComponent const&                         actorDataFlag,
    ::Optional<::PlayerIsSleepingFlagComponent const>       isSleepingFlag,
    ::Optional<::IsHorizontalPoseFlagComponent const> const isHorizontalFlag,
    float const                                             sneakHeight
);
#endif
// NOLINTEND

} // namespace VanillaOffsetSystemUtil
