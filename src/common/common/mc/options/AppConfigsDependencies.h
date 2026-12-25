#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct AppConfigsDependencies {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> LL_PLATVAL_CA(mUnke00476, mUnke879f0);
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> LL_PLATVAL_CA(mUnk7f8bdb, mUnk8f3c5f);
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> LL_PLATVAL_CA(mUnkdaa34d, mUnke2af55);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AppConfigsDependencies();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AppConfigsDependencies& operator=(AppConfigsDependencies const&);
    AppConfigsDependencies();
    AppConfigsDependencies(AppConfigsDependencies const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
