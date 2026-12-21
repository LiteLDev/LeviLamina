#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct EduIdentityData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnk90f184;
    ::ll::UntypedStorage<1, 1>                     mUnk9f1a43;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 64)> mUnk6a6578;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk347328;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~EduIdentityData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    EduIdentityData& operator=(EduIdentityData const&);
    EduIdentityData();
#endif

#if !defined(LL_PLAT_S)
    EduIdentityData& operator=(EduIdentityData const&);
    EduIdentityData();
    EduIdentityData(EduIdentityData const&);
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
