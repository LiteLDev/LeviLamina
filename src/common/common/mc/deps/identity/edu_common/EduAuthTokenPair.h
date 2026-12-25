#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Identity {

struct EduAuthTokenPair {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 64)>   mUnk7eab15;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(136, 104)> mUnk6cc985;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EduAuthTokenPair();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduAuthTokenPair& operator=(EduAuthTokenPair const&);
    EduAuthTokenPair();
    EduAuthTokenPair(EduAuthTokenPair const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Identity
