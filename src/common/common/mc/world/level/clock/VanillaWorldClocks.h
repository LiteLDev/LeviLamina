#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class LevelData;
class WorldClockRegistry;
namespace Bedrock::PubSub { class Subscription; }
// clang-format on

namespace VanillaWorldClocks {

// functions
// NOLINTBEGIN
MCNAPI void registerWorldClockEvents(
    ::WorldClockRegistry&                           registry,
    ::LevelData&                                    levelData,
    ::std::vector<::Bedrock::PubSub::Subscription>& clockSubscriptions
);

MCNAPI void registerWorldClocks(::WorldClockRegistry& registry);

#if defined(LL_PLAT_A)
MCNAPI bool isOverworldClock(uint64 id);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::HashedString const& OVERWORLD_CLOCK_NAME();
// NOLINTEND

} // namespace VanillaWorldClocks
