#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ZipPackArgs {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(56, 48)> mUnk5aee28;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka460b9;
    ::ll::UntypedStorage<1, 1>                     mUnk7a9851;
    ::ll::UntypedStorage<8, 16>                    mUnk65bd81;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ZipPackArgs();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ZipPackArgs& operator=(ZipPackArgs const&);
    ZipPackArgs();
    ZipPackArgs(ZipPackArgs const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
