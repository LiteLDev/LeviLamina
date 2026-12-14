#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct KeyOrNameResult {
public:
    // KeyOrNameResult inner types define
    enum class ResultType : LL_PLATVAL_CA(int, uint){
        LocalizationKey = 0,
        Name            = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                 mString;
    ::KeyOrNameResult::ResultType mType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~KeyOrNameResult();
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
