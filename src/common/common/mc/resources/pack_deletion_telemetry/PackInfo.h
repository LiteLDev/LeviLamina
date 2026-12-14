#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PackDeletionTelemetry {

struct PackInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd7a225;
    ::ll::UntypedStorage<1, 1>                     mUnk1b906e;
    ::ll::UntypedStorage<1, 1>                     mUnkd2728a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc9b651;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PackInfo();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PackInfo& operator=(PackInfo const&);
    PackInfo();
#endif

#if defined(LL_PLAT_A)
    PackInfo& operator=(PackInfo const&);
    PackInfo();
    PackInfo(PackInfo const&);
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

} // namespace PackDeletionTelemetry
