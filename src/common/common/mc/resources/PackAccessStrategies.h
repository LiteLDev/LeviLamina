#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PackAccessStrategies {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk158ec9;
    ::ll::UntypedStorage<8, 8> mUnk325e86;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PackAccessStrategies();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackAccessStrategies& operator=(PackAccessStrategies const&);
    PackAccessStrategies();
    PackAccessStrategies(PackAccessStrategies const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
