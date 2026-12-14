#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PuvLoadData {

struct LoadResultWithTiming {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk8c7ec4;
    ::ll::UntypedStorage<8, 8> mUnk2617c8;
    ::ll::UntypedStorage<8, 8> mUnk4fb9ee;
    ::ll::UntypedStorage<1, 1> mUnk429a99;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI operator bool() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LoadResultWithTiming& operator=(LoadResultWithTiming const&);
    LoadResultWithTiming();
#endif
    // NOLINTEND
};

} // namespace PuvLoadData
