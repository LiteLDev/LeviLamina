#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

struct MatchmakingTicketCancelRequestedEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityContext> mPlayer;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MatchmakingTicketCancelRequestedEvent(::WeakRef<::EntityContext>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MatchmakingTicketCancelRequestedEvent();
    // NOLINTEND
};
