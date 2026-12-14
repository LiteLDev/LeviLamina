#pragma once

#include "mc/_HeaderOutputPredefine.h"

class RateLimiter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnke6cfa5;
    ::ll::UntypedStorage<8, 8>  mUnkac6fbc;
    ::ll::UntypedStorage<8, 24> mUnkf8bc6f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RateLimiter(uint64 const limit, ::std::chrono::seconds const timeIntervalSeconds);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool tryAddInstance();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RateLimiter(uint64 const limit, ::std::chrono::seconds const timeIntervalSeconds);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RateLimiter& operator=(RateLimiter const&);
    RateLimiter();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint64 const limit, ::std::chrono::seconds const timeIntervalSeconds);
#endif
    // NOLINTEND
};
