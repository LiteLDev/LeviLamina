#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BlockSet {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk3bf896;
    ::ll::UntypedStorage<8, 24> mUnk187156;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~BlockSet();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockSet& operator=(BlockSet const&);
    BlockSet();
#endif

#if defined(LL_PLAT_A)
    BlockSet& operator=(BlockSet const&);
    BlockSet();
    BlockSet(BlockSet const&);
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
