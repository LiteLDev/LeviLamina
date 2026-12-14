#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class IntervalBudget {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk99ca81;
    ::ll::UntypedStorage<8, 8> mUnkc076e6;
    ::ll::UntypedStorage<8, 8> mUnk19f905;
    ::ll::UntypedStorage<1, 1> mUnkc86c2e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit IntervalBudget(int initial_target_rate_kbps);
#endif

    MCNAPI IntervalBudget(int initial_target_rate_kbps, bool can_build_up_underuse);

    MCNAPI void IncreaseBudget(int64 delta_time_ms);

    MCNAPI void UseBudget(uint64 bytes);

    MCNAPI double budget_ratio() const;

#if defined(LL_PLAT_A)
    MCNAPI uint64 bytes_remaining() const;
#endif

    MCNAPI void set_target_rate_kbps(int target_rate_kbps);

#if defined(LL_PLAT_A)
    MCNAPI int target_rate_kbps() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit IntervalBudget(int initial_target_rate_kbps);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IntervalBudget& operator=(IntervalBudget const&);
    IntervalBudget();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(int initial_target_rate_kbps);
#endif

    MCNAPI void* $constructor(int initial_target_rate_kbps, bool can_build_up_underuse);
    // NOLINTEND
};

} // namespace webrtc
