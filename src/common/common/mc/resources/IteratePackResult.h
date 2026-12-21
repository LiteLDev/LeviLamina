#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct IteratePackResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk72cffc;
    ::ll::UntypedStorage<4, 12> mUnk7b5a0e;
    ::ll::UntypedStorage<8, 24> mUnkddb3c8;
    ::ll::UntypedStorage<8, 16> mUnkc4f7e5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~IteratePackResult();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IteratePackResult& operator=(IteratePackResult const&);
    IteratePackResult();
    IteratePackResult(IteratePackResult const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
