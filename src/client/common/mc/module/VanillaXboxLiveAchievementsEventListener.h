#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/EventListenerDispatcher.h"

// auto generated forward declare list
// clang-format off
class ActorEventListener;
class BlockEventListener;
class ItemEventListener;
class PlayerEventListener;
// clang-format on

class VanillaXboxLiveAchievementsEventListener : public ::EventListenerDispatcher<::BlockEventListener>,
                                                 public ::EventListenerDispatcher<::ItemEventListener>,
                                                 public ::EventListenerDispatcher<::PlayerEventListener>,
                                                 public ::EventListenerDispatcher<::ActorEventListener> {
public:
    // VanillaXboxLiveAchievementsEventListener inner types define
    enum class MovementAxis : int {
        UNDEFINED = -1,
        X         = 0,
        Y         = 1,
        Z         = 2,
    };
};
