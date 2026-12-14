#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ServerInitialization {

struct ServerInitResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd12eb9;
    ::ll::UntypedStorage<8, 16> mUnkca8d53;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerInitResult& operator=(ServerInitResult const&);
    ServerInitResult();
#endif
    // NOLINTEND
};

} // namespace ServerInitialization
