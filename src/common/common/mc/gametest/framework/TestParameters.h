#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Rotation.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
namespace gametest { class BaseGameTestFunction; }
// clang-format on

namespace gametest {

struct TestParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos                                                         mTestPos;
    bool                                                               mStopOnFailure;
    bool                                                               mStopOtherTestsOnFailure;
    int                                                                mRepeatCount;
    int                                                                mTestsPerRow;
    int                                                                mMaxTestsPerBatch;
    ::std::vector<::std::shared_ptr<::gametest::BaseGameTestFunction>> mtestFunctions;
    ::Rotation                                                         mRotation;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TestParameters();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace gametest
