#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::BlockUtils::Task {

struct BlockUtilityExtrudeOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk4c35bb;
    ::ll::UntypedStorage<4, 4>  mUnke13da2;
    ::ll::UntypedStorage<1, 1>  mUnkc1863b;
    ::ll::UntypedStorage<4, 4>  mUnk75041c;
    ::ll::UntypedStorage<1, 1>  mUnk682e00;
    ::ll::UntypedStorage<4, 4>  mUnk65ab4b;
    ::ll::UntypedStorage<1, 1>  mUnkbb5a93;
    ::ll::UntypedStorage<1, 1>  mUnk621e27;
    ::ll::UntypedStorage<8, 24> mUnk494e7c;
    ::ll::UntypedStorage<8, 24> mUnk83cb90;
    ::ll::UntypedStorage<4, 4>  mUnkb5f2fa;
    ::ll::UntypedStorage<1, 1>  mUnk1c1ba0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BlockUtilityExtrudeOptions();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockUtilityExtrudeOptions& operator=(BlockUtilityExtrudeOptions const&);
    BlockUtilityExtrudeOptions();
    BlockUtilityExtrudeOptions(BlockUtilityExtrudeOptions const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::BlockUtils::Task
