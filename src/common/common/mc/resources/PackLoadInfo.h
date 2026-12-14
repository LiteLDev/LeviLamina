#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PackLoadInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnkb05eb9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 56)> mUnkf7334e;
    ::ll::UntypedStorage<1, 1>                     mUnk9c7297;
    ::ll::UntypedStorage<1, 1>                     mUnk2b2ceb;
    ::ll::UntypedStorage<1, 1>                     mUnk8f457c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PackLoadInfo();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackLoadInfo& operator=(PackLoadInfo const&);
    PackLoadInfo();
    PackLoadInfo(PackLoadInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
