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
#if !defined(LL_PLAT_S)
    MCNAPI ~ScopeToken();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ScopeToken& operator=(ScopeToken const&);
    ScopeToken();
#endif

#if !defined(LL_PLAT_S)
    ScopeToken& operator=(ScopeToken const&);
    ScopeToken();
    ScopeToken(ScopeToken const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Core::Profile
