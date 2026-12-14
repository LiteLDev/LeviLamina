#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PackSourceLoadResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk171816;
    ::ll::UntypedStorage<8, 24> mUnk211361;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PackSourceLoadResult();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackSourceLoadResult& operator=(PackSourceLoadResult const&);
    PackSourceLoadResult();
    PackSourceLoadResult(PackSourceLoadResult const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
