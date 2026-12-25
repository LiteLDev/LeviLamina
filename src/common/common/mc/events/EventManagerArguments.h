#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social::Events {

struct EventManagerArguments {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk846a72;
    ::ll::UntypedStorage<8, 8> mUnk724e3a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EventManagerArguments& operator=(EventManagerArguments const&);
    EventManagerArguments();
#endif
    // NOLINTEND
};

} // namespace Social::Events
