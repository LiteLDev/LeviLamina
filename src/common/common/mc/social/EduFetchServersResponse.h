#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

struct EduFetchServersResponse {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 64)> mUnke7179f;
    ::ll::UntypedStorage<8, 56>                    mUnkbb4b75;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI EduFetchServersResponse(::Social::EduFetchServersResponse const&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~EduFetchServersResponse();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EduFetchServersResponse& operator=(EduFetchServersResponse const&);
    EduFetchServersResponse();
#endif

#if defined(LL_PLAT_A)
    EduFetchServersResponse& operator=(EduFetchServersResponse const&);
    EduFetchServersResponse();
    EduFetchServersResponse(EduFetchServersResponse const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::Social::EduFetchServersResponse const&);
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

} // namespace Social
