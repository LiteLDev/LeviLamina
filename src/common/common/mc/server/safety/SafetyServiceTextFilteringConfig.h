#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Safety {

struct SafetyServiceTextFilteringConfig {
public:
    // SafetyServiceTextFilteringConfig inner types declare
    // clang-format off
    struct FloodingThresholds;
    // clang-format on

    // SafetyServiceTextFilteringConfig inner types define
    struct FloodingThresholds {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk5782d9;
        ::ll::UntypedStorage<4, 4> mUnkc7396c;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>                     mUnkec8768;
    ::ll::UntypedStorage<4, 8>                     mUnk1a5fef;
    ::ll::UntypedStorage<4, 4>                     mUnkdb6963;
    ::ll::UntypedStorage<4, 4>                     mUnk11167c;
    ::ll::UntypedStorage<1, 1>                     mUnk4d356a;
    ::ll::UntypedStorage<1, 1>                     mUnkc7694c;
    ::ll::UntypedStorage<1, 1>                     mUnkd827fc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkdf969d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk545380;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI SafetyServiceTextFilteringConfig(::Safety::SafetyServiceTextFilteringConfig const&);

    MCNAPI ~SafetyServiceTextFilteringConfig();

    MCNAPI ::Safety::SafetyServiceTextFilteringConfig& operator=(::Safety::SafetyServiceTextFilteringConfig&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SafetyServiceTextFilteringConfig& operator=(SafetyServiceTextFilteringConfig const&);
    SafetyServiceTextFilteringConfig();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static ::Safety::SafetyServiceTextFilteringConfig
    deprecated_createConfigFromJson(::std::string const& configJson);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Safety::SafetyServiceTextFilteringConfig const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Safety
