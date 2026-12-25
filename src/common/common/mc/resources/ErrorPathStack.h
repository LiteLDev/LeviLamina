#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ErrorPathStack : public ::ll::IndirectReturn<ErrorPathStack> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk651a46;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ErrorPathStack(::std::vector<::std::string>& errorPath, ::std::string const& element);
#endif

    MCNAPI ~ErrorPathStack();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ErrorPathStack(::std::vector<::std::string>& errorPath, ::std::string const& element);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ErrorPathStack& operator=(ErrorPathStack const&);
    ErrorPathStack();
#endif

#if defined(LL_PLAT_A)
    ErrorPathStack& operator=(ErrorPathStack const&);
    ErrorPathStack();
    ErrorPathStack(ErrorPathStack const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::vector<::std::string>& errorPath, ::std::string const& element);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
