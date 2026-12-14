#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct AccessTokenInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkadb624;
    ::ll::UntypedStorage<8, 8>                     mUnk705dd3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI AccessTokenInfo(::std::string _email, int64 _expiration);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AccessTokenInfo() = default;

#if !defined(LL_PLAT_C)
    AccessTokenInfo(::std::string _email, int64 _expiration);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AccessTokenInfo& operator=(AccessTokenInfo const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::std::string _email, int64 _expiration);
#endif
    // NOLINTEND
};
