#pragma once

#include "mc/_HeaderOutputPredefine.h"

class SentryHelper {
public:
    // SentryHelper inner types declare
    // clang-format off
    struct SentryParameters;
    // clang-format on

    // SentryHelper inner types define
    struct SentryParameters {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8320da;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk3b150b;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        SentryParameters& operator=(SentryParameters const&);
        SentryParameters();
#endif
        // NOLINTEND
    };
};
