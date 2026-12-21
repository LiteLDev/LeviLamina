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
    MCNAPI ~PackInfo();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackInfo& operator=(PackInfo const&);
    PackInfo();
    PackInfo(PackInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace PackDeletionTelemetry
