#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BroadcastOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk9a30c4;
    ::ll::UntypedStorage<4, 4>  mUnk17ab1f;
    ::ll::UntypedStorage<4, 4>  mUnk2b5ea5;
    ::ll::UntypedStorage<4, 4>  mUnk8667bb;
    ::ll::UntypedStorage<4, 8>  mUnkeaf40a;
    ::ll::UntypedStorage<8, 24> mUnkd7e8f1;
    ::ll::UntypedStorage<8, 16> mUnka69d03;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~BroadcastOptions();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BroadcastOptions& operator=(BroadcastOptions const&);
    BroadcastOptions();
    BroadcastOptions(BroadcastOptions const&);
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
