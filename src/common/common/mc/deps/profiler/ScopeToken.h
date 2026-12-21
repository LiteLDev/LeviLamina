#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core::Profile {

class ScopeToken {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                      mUnk664119;
    ::ll::UntypedStorage<1, 1>                      mUnk6ab222;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 96)> mUnk3204f8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScopeToken();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScopeToken& operator=(ScopeToken const&);
    ScopeToken();
    ScopeToken(ScopeToken const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Core::Profile
