#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct MissingBlobData {
public:
    // member variables
    // NOLINTBEGIN
    uint64        mBlobId;
    ::std::string mBlobData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~MissingBlobData();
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
