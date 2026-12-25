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

class VanillaGooglePlayGamesAchievementsListener : public ::EventListenerDispatcher<::BlockEventListener>,
                                                   public ::EventListenerDispatcher<::ItemEventListener>,
                                                   public ::EventListenerDispatcher<::PlayerEventListener>,
                                                   public ::EventListenerDispatcher<::ActorEventListener> {};
