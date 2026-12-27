#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/store/DisplayLoggedErrorType.h"

struct DisplayLoggedError {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string            mErrorMessage;
    ::DisplayLoggedErrorType mErrorType;
    ::std::string            mFileName;
    int                      mLineNumber;
    bool                     mExpanded;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI DisplayLoggedError(::DisplayLoggedError const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~DisplayLoggedError();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DisplayLoggedError() = default;

    DisplayLoggedError(::std::string const&, ::DisplayLoggedErrorType, ::std::string const&, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    DisplayLoggedError& operator=(DisplayLoggedError const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::DisplayLoggedError const&);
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
