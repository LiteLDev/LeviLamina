#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social::Events {

struct DynamicComponentViewData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkdbc466;
    ::ll::UntypedStorage<8, 8> mUnk2652ca;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DynamicComponentViewData& operator=(DynamicComponentViewData const&);
    DynamicComponentViewData();
#endif
    // NOLINTEND
};

} // namespace Social::Events
