#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct AudioContentRegistration {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnka64a93;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk922b99;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk35642b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1e4bce;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~AudioContentRegistration();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    AudioContentRegistration& operator=(AudioContentRegistration const&);
    AudioContentRegistration();
#endif

#if !defined(LL_PLAT_S)
    AudioContentRegistration& operator=(AudioContentRegistration const&);
    AudioContentRegistration();
    AudioContentRegistration(AudioContentRegistration const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
