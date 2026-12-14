#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/config/TypedScreenCapabilities.h"

struct EduServersScreenCapabilities : public ::TypedScreenCapabilities<::EduServersScreenCapabilities> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk7169c1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EduServersScreenCapabilities() /*override*/;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduServersScreenCapabilities& operator=(EduServersScreenCapabilities const&);
    EduServersScreenCapabilities();
    EduServersScreenCapabilities(EduServersScreenCapabilities const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
