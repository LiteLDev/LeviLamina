#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/code_builder_execution_state/CodeStatus.h"

class CodebuilderComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::CodeBuilderExecutionState::CodeStatus mCodeStatus;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void resetCodeStatus();
#endif
    // NOLINTEND
};
