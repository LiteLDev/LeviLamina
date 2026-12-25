#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core::Profile {

class CounterToken {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk8c61d9;
    ::ll::UntypedStorage<1, 1>  mUnk3af778;
    ::ll::UntypedStorage<8, 48> mUnk36971b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CounterToken& operator=(CounterToken const&);
    CounterToken();
#endif
    // NOLINTEND
};

} // namespace Core::Profile
