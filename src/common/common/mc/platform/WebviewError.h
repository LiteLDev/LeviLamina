#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct WebviewError {
public:
    // WebviewError inner types define
#if defined(LL_PLAT_A)
    enum class Type : uchar {
        Unknown      = 0,
        NetworkError = 1,
        OutOfMemory  = 2,
    };
#endif

public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnk986cce;
    ::ll::UntypedStorage<8, 24> mUnk1f04b1;
    ::ll::UntypedStorage<4, 4>  mUnkf13116;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    WebviewError(::WebviewError::Type, ::std::string, int);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WebviewError();
#endif

#if defined(LL_PLAT_A)
    WebviewError& operator=(WebviewError const&);
    WebviewError();
#endif
    // NOLINTEND
};
