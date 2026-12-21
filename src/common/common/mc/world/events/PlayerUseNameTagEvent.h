#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/safety/RedactableString.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

struct PlayerUseNameTagEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityContext>                           mPlayer;
    ::WeakRef<::EntityContext>                           mEntityNamed;
    ::std::optional<::Bedrock::Safety::RedactableString> mPreviousName;
    ::Bedrock::Safety::RedactableString                  mNewName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerUseNameTagEvent(::PlayerUseNameTagEvent const&);

    MCNAPI ~PlayerUseNameTagEvent();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerUseNameTagEvent& operator=(PlayerUseNameTagEvent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::PlayerUseNameTagEvent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
