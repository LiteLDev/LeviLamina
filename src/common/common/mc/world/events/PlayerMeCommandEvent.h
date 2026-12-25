#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PlayerMeCommandEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                  mSender;
    ::std::string                  mMessage;
    ::std::optional<::std::string> mFilteredMessage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerMeCommandEvent(::PlayerMeCommandEvent const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PlayerMeCommandEvent();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerMeCommandEvent& operator=(PlayerMeCommandEvent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::PlayerMeCommandEvent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
