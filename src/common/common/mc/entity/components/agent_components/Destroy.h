#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace AgentComponents {

class Destroy {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkf23174;
    ::ll::UntypedStorage<8, 8> mUnkf27c05;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Destroy& operator=(Destroy const&);
    Destroy();
#endif
    // NOLINTEND
};

} // namespace AgentComponents
