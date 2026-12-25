#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social::Events::PlayerTelemetryItemUtilities {

struct Property {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1456be;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf22fa5;
    ::ll::UntypedStorage<1, 1>                     mUnk203ad8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI Property(::Social::Events::PlayerTelemetryItemUtilities::Property const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Property& operator=(Property const&);
    Property();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Social::Events::PlayerTelemetryItemUtilities::Property const&);
#endif
    // NOLINTEND
};

} // namespace Social::Events::PlayerTelemetryItemUtilities
