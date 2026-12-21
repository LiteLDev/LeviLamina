#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct OSInformation {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkf0207a;
    ::ll::UntypedStorage<4, 4>  mUnk59d693;
    ::ll::UntypedStorage<8, 32> mUnk69adda;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~OSInformation();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OSInformation& operator=(OSInformation const&);
    OSInformation();
    OSInformation(OSInformation const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
