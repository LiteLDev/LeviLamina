#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PackAccessStrategies {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk158ec9;
    ::ll::UntypedStorage<8, 8> mUnk325e86;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~PackAccessStrategies();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    PackAccessStrategies& operator=(PackAccessStrategies const&);
    PackAccessStrategies();
#endif

#if !defined(LL_PLAT_S)
    PackAccessStrategies& operator=(PackAccessStrategies const&);
    PackAccessStrategies();
    PackAccessStrategies(PackAccessStrategies const&);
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
