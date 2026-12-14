#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct WorldHistoryPackSourceOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk2d3339;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1fb001;
    ::ll::UntypedStorage<1, 1>                     mUnk4f02f9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~WorldHistoryPackSourceOptions();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldHistoryPackSourceOptions& operator=(WorldHistoryPackSourceOptions const&);
    WorldHistoryPackSourceOptions();
    WorldHistoryPackSourceOptions(WorldHistoryPackSourceOptions const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
