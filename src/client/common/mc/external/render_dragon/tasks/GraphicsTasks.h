#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::tasks {

class GraphicsTasks {
public:
    // GraphicsTasks inner types declare
    // clang-format off
    struct InitBgfx;
    struct InitBegin;
    struct InitEnd;
    struct InitFinalize;
    struct InitPending;
    struct InitializationState;
    // clang-format on

    // GraphicsTasks inner types define
    enum class ExecutionMode : int {
        Immediate          = 0,
        Deferred           = 1,
        RenderThreadLocked = 2,
        Unconstrained      = 3,
    };

    struct InitBgfx {};

    struct InitBegin : public ::ll::UntypedStorage<8, 32> {};

    struct InitEnd {};

    struct InitFinalize {};

    struct InitPending : public ::ll::UntypedStorage<8, 32> {};

    struct InitializationState : public ::ll::UntypedStorage<8, 72> {};
};

} // namespace dragon::tasks
