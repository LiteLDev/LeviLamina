#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BoundingBox;
class Dimension;
// clang-format on

class GameTestClearTask {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 24>                    mUnk6aed2b;
    ::ll::UntypedStorage<8, 16>                    mUnke738d0;
    ::ll::UntypedStorage<1, 1>                     mUnkf34dd1;
    ::ll::UntypedStorage<1, 1>                     mUnk142d9b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 80)> mUnk82aaed;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GameTestClearTask(::Dimension& dimension, ::BoundingBox const& bounds);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameTestClearTask& operator=(GameTestClearTask const&);
    GameTestClearTask();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Dimension& dimension, ::BoundingBox const& bounds);
    // NOLINTEND
};
