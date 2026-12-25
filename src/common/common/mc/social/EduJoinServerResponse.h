#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

struct EduJoinServerResponse {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 64)>   mUnk22d848;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)>   mUnkb47189;
    ::ll::UntypedStorage<4, 8>                       mUnk59c099;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(152, 120)> mUnk920830;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~EduJoinServerResponse();
#endif

#if defined(LL_PLAT_A)
    MCNAPI EduJoinServerResponse(::Social::EduJoinServerResponse const&);

    MCNAPI EduJoinServerResponse(::Social::EduJoinServerResponse&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    EduJoinServerResponse& operator=(EduJoinServerResponse const&);
    EduJoinServerResponse();
#endif

#if defined(LL_PLAT_C)
    EduJoinServerResponse& operator=(EduJoinServerResponse const&);
    EduJoinServerResponse();
    EduJoinServerResponse(EduJoinServerResponse const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Social::EduJoinServerResponse const&);

    MCNAPI void* $constructor(::Social::EduJoinServerResponse&&);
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
