#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct AnimationVisitor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mBase;
    ::ll::UntypedStorage<8, 16> mSkeletal;
    ::ll::UntypedStorage<8, 16> mController;
    ::ll::UntypedStorage<8, 16> mControllerState;
    // NOLINTEND
};
