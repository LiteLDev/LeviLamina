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
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PlayerMeCommandEvent();

#if defined(LL_PLAT_A)
    MCNAPI PlayerMeCommandEvent(::PlayerMeCommandEvent const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    PlayerMeCommandEvent& operator=(PlayerMeCommandEvent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PlayerMeCommandEvent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
