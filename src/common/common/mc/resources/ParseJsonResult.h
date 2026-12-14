#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ParseJsonResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk950765;
    ::ll::UntypedStorage<4, 12> mUnk5be7eb;
    ::ll::UntypedStorage<8, 24> mUnke3ce2b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ParseJsonResult();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ParseJsonResult& operator=(ParseJsonResult const&);
    ParseJsonResult();
#endif

#if defined(LL_PLAT_A)
    ParseJsonResult& operator=(ParseJsonResult const&);
    ParseJsonResult();
    ParseJsonResult(ParseJsonResult const&);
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
