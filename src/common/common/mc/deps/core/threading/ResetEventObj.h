#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ResetEventObj {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::std::condition_variable mCondition;
#endif
#if defined(LL_PLAT_A)
    alignas(8)::std::condition_variable mCondition;
#endif
    ::std::mutex        mMutex;
    ::std::atomic<bool> mSet;
    bool                mAutoReset;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResetEventObj(bool, bool);

    ::ResetEventObj& operator=(::ResetEventObj const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResetEventObj();
    // NOLINTEND
};
