#pragma once

#include "mc/_HeaderOutputPredefine.h"

class EngineAccess {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk29d282;
    ::ll::UntypedStorage<8, 8>  mUnk6d473e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EngineAccess();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EngineAccess() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EngineAccess& operator=(EngineAccess const&);
    EngineAccess(EngineAccess const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
