#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/config/TypedScreenCapabilities.h"

struct LibraryScreenCapabilities : public ::TypedScreenCapabilities<::LibraryScreenCapabilities> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnk127e67;
    ::ll::UntypedStorage<1, 1>                     mUnkddf326;
    ::ll::UntypedStorage<1, 1>                     mUnk9285e2;
    ::ll::UntypedStorage<1, 1>                     mUnk680c44;
    ::ll::UntypedStorage<1, 1>                     mUnk7c9d7d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk489f9c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LibraryScreenCapabilities() /*override*/;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LibraryScreenCapabilities& operator=(LibraryScreenCapabilities const&);
    LibraryScreenCapabilities();
    LibraryScreenCapabilities(LibraryScreenCapabilities const&);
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
