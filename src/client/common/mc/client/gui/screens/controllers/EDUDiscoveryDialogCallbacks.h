#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct EduDiscoveryDialogCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void()> mToIpEntry;
    ::std::function<void()> mToJoincodeEntry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EduDiscoveryDialogCallbacks();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
