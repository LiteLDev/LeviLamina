#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

struct ArgumentBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1523f5;
    ::ll::UntypedStorage<8, 16>                    mUnkfbee42;
    ::ll::UntypedStorage<8, 280>                   mUnk265f6f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ArgumentBinding();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ArgumentBinding& operator=(ArgumentBinding const&);
    ArgumentBinding();
    ArgumentBinding(ArgumentBinding const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting
