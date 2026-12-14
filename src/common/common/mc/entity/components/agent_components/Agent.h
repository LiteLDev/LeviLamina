#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace AgentComponents {

class Agent {
public:
    // Agent inner types declare
    // clang-format off
#if !defined(LL_PLAT_A)
    class Definition;
#endif
    // clang-format on

    // Agent inner types define
#if !defined(LL_PLAT_A)
    class Definition {};
#endif
};

} // namespace AgentComponents
