#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/config/TypedScreenCapabilities.h"

struct PauseScreenCapabilities : public ::TypedScreenCapabilities<::PauseScreenCapabilities> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnk28e16e;
    ::ll::UntypedStorage<1, 1>                     mUnkace38a;
    ::ll::UntypedStorage<1, 1>                     mUnk12ffaf;
    ::ll::UntypedStorage<1, 1>                     mUnk8cf950;
    ::ll::UntypedStorage<1, 1>                     mUnk972427;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk50be94;
    ::ll::UntypedStorage<1, 1>                     mUnkc36dc1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PauseScreenCapabilities() /*override*/;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PauseScreenCapabilities& operator=(PauseScreenCapabilities const&);
    PauseScreenCapabilities();
    PauseScreenCapabilities(PauseScreenCapabilities const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
