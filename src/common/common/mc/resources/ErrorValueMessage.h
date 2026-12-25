#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace _ContentTierMessages {

struct ErrorValueMessage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkb5c7a6;
    ::ll::UntypedStorage<8, 8> mUnkd66588;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ErrorValueMessage& operator=(ErrorValueMessage const&);
    ErrorValueMessage();
#endif
    // NOLINTEND
};

} // namespace _ContentTierMessages
