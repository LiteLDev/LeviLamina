#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct VariableMaxAutoStepComponent {
public:
    // member variables
    // NOLINTBEGIN
    float mBaseValue;
    float mControlledValue;
    float mJumpPreventedValue;
    bool  mHardcodedClientSide;
    // NOLINTEND
};
