#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct AudioContentPlaybackRegistration {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnkf29447;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk84f2d4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6659fd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AudioContentPlaybackRegistration();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AudioContentPlaybackRegistration& operator=(AudioContentPlaybackRegistration const&);
    AudioContentPlaybackRegistration();
    AudioContentPlaybackRegistration(AudioContentPlaybackRegistration const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
