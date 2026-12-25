#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PlayerSayCommandEvent {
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
    MCNAPI PlayerSayCommandEvent(::PlayerSayCommandEvent const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PlayerSayCommandEvent();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerSayCommandEvent& operator=(PlayerSayCommandEvent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::PlayerSayCommandEvent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
