#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct RealmsUnknownPackSources {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk59bf56;
    ::ll::UntypedStorage<8, 8> mUnk349cbc;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~RealmsUnknownPackSources();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RealmsUnknownPackSources& operator=(RealmsUnknownPackSources const&);
    RealmsUnknownPackSources();
#endif

#if defined(LL_PLAT_A)
    RealmsUnknownPackSources& operator=(RealmsUnknownPackSources const&);
    RealmsUnknownPackSources();
    RealmsUnknownPackSources(RealmsUnknownPackSources const&);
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
