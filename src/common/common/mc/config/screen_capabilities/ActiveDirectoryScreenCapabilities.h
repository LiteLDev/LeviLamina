#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/config/TypedScreenCapabilities.h"

struct ActiveDirectoryScreenCapabilities : public ::TypedScreenCapabilities<::ActiveDirectoryScreenCapabilities> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd0251e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk613328;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActiveDirectoryScreenCapabilities() /*override*/;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActiveDirectoryScreenCapabilities& operator=(ActiveDirectoryScreenCapabilities const&);
    ActiveDirectoryScreenCapabilities();
    ActiveDirectoryScreenCapabilities(ActiveDirectoryScreenCapabilities const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
