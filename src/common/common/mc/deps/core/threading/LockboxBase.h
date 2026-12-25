#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/Async.h"
#include "mc/deps/core/threading/AsyncPromise.h"
#include "mc/deps/core/threading/SharedAsync.h"
#include "mc/platform/brstd/flat_set.h"

namespace Bedrock::Threading {

template <typename T0, typename T1>
class LockboxBase {
public:
    // member variables
    // NOLINTBEGIN
    T1 mLockDetails;
    T0 mContent;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LockboxBase();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~LockboxBase();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::Threading
