#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace AgentComponents {

class Interact {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnke00d91;
    ::ll::UntypedStorage<8, 8> mUnk1265c1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Interact& operator=(Interact const&);
    Interact();
#endif
    // NOLINTEND
};

} // namespace AgentComponents
