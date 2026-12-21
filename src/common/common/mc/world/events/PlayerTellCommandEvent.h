#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

struct PlayerTellCommandEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                             mSender;
    ::std::vector<::WeakRef<::EntityContext>> mTargets;
    ::std::string                             mMessage;
    ::std::optional<::std::string>            mFilteredMessage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerTellCommandEvent(::PlayerTellCommandEvent const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PlayerTellCommandEvent();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerTellCommandEvent& operator=(PlayerTellCommandEvent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::PlayerTellCommandEvent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
