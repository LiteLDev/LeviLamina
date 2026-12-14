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
#if defined(LL_PLAT_A)
    MCNAPI ~AudioContentPlaybackRegistration();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AudioContentPlaybackRegistration& operator=(AudioContentPlaybackRegistration const&);
    AudioContentPlaybackRegistration();
#endif

#if defined(LL_PLAT_A)
    AudioContentPlaybackRegistration& operator=(AudioContentPlaybackRegistration const&);
    AudioContentPlaybackRegistration();
    AudioContentPlaybackRegistration(AudioContentPlaybackRegistration const&);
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
