#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Identity {

struct EduAuthParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk6514f2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc12b0e;
    ::ll::UntypedStorage<8, 8>                     mUnkeca00b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~EduAuthParameters();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    EduAuthParameters& operator=(EduAuthParameters const&);
    EduAuthParameters();
#endif

#if !defined(LL_PLAT_S)
    EduAuthParameters& operator=(EduAuthParameters const&);
    EduAuthParameters();
    EduAuthParameters(EduAuthParameters const&);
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

} // namespace Identity
