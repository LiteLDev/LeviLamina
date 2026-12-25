#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

struct PlayerTellRawCommandEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                             mSender;
    ::std::vector<::WeakRef<::EntityContext>> mTargets;
    ::std::string                             mMessage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerTellRawCommandEvent(::PlayerTellRawCommandEvent const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PlayerTellRawCommandEvent();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerTellRawCommandEvent& operator=(PlayerTellRawCommandEvent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::PlayerTellRawCommandEvent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
