#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace AgentComponents {

class Move {
public:
    // Move inner types declare
    // clang-format off
    class Definition;
    // clang-format on

    // Move inner types define
    class Definition {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk8fb2d4;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk40dc9b;
    ::ll::UntypedStorage<1, 1>  mUnkeaeb78;
    ::ll::UntypedStorage<4, 8>  mUnkfb4d6e;
    ::ll::UntypedStorage<4, 4>  mUnk89e645;
    ::ll::UntypedStorage<4, 12> mUnkd5ca27;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Move& operator=(Move const&);
    Move();
#endif
    // NOLINTEND
};

} // namespace AgentComponents
