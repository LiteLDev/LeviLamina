#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social::Events {

struct StaticElementInteractionData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1d7b29;
    ::ll::UntypedStorage<4, 4>                     mUnk709673;
    ::ll::UntypedStorage<8, 8>                     mUnkfbb250;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StaticElementInteractionData& operator=(StaticElementInteractionData const&);
    StaticElementInteractionData();
#endif
    // NOLINTEND
};

} // namespace Social::Events
