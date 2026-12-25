#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace AgentComponents {

class Inspect {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk91429c;
    ::ll::UntypedStorage<8, 8> mUnkdc1b6b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Inspect& operator=(Inspect const&);
    Inspect();
#endif
    // NOLINTEND
};

} // namespace AgentComponents
