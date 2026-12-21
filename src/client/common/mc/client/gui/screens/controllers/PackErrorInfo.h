#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PackErrorInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string type;
    ::std::string file;
    ::std::string text;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI PackErrorInfo(::PackErrorInfo const&);
#endif

    MCNAPI ~PackErrorInfo();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PackErrorInfo& operator=(PackErrorInfo const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::PackErrorInfo const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
