#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Player;
class WardenSpawnTrackerComponent;
// clang-format on

namespace SculkShriekerBlockActorInternal {

struct NearbyPlayer {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::Player*>                      mPlayer;
    ::gsl::not_null<::WardenSpawnTrackerComponent*> mSpawnTrackerComponent;
    float                                           mDistSq;
    // NOLINTEND
};

} // namespace SculkShriekerBlockActorInternal
