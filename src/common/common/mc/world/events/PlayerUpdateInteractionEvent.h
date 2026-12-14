#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

struct PlayerUpdateInteractionEvent {
public:
    // PlayerUpdateInteractionEvent inner types define
    enum class ActionType : int {
        ApproachEntity = 0,
        LeaveEntity    = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityContext>                 mPlayer;
    ::WeakRef<::EntityContext>                 mEntity;
    ::PlayerUpdateInteractionEvent::ActionType mAction;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PlayerUpdateInteractionEvent();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
