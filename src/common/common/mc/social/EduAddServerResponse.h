#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

struct EduAddServerResponse {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 64)> mUnkbe0fed;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~EduAddServerResponse();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    EduAddServerResponse& operator=(EduAddServerResponse const&);
    EduAddServerResponse();
#endif

#if !defined(LL_PLAT_S)
    EduAddServerResponse& operator=(EduAddServerResponse const&);
    EduAddServerResponse();
    EduAddServerResponse(EduAddServerResponse const&);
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
