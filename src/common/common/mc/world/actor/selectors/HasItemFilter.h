#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/CommandIntegerRange.h"

struct HasItemFilter {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string         itemName;
    ::std::optional<int>  auxValue;
    ::CommandIntegerRange quantity;
    ::std::string         location;
    ::CommandIntegerRange slot;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~HasItemFilter();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
