#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

struct PlayerIDs {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk785e75;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkaecc95;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI PlayerIDs(::Social::PlayerIDs const&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~PlayerIDs();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PlayerIDs& operator=(PlayerIDs const&);
    PlayerIDs();
#endif

#if defined(LL_PLAT_A)
    PlayerIDs& operator=(PlayerIDs const&);
    PlayerIDs();
    PlayerIDs(PlayerIDs const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::Social::PlayerIDs const&);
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

} // namespace Social
