#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ParseJsonResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk950765;
    ::ll::UntypedStorage<4, 12> mUnk5be7eb;
    ::ll::UntypedStorage<8, 24> mUnke3ce2b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ParseJsonResult();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ParseJsonResult& operator=(ParseJsonResult const&);
    ParseJsonResult();
    ParseJsonResult(ParseJsonResult const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
