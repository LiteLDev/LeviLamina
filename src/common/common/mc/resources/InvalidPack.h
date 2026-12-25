#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct InvalidPack {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(56, 48)> mUnk4b3d60;
    ::ll::UntypedStorage<1, 1>                     mUnk6a9967;
    ::ll::UntypedStorage<1, 1>                     mUnkef52e3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~InvalidPack();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::InvalidPack const& other) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InvalidPack& operator=(InvalidPack const&);
    InvalidPack();
    InvalidPack(InvalidPack const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
