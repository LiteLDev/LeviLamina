#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

struct DependencyWrapper {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkc06219;
    ::ll::UntypedStorage<1, 1>                     mUnk8a6a49;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DependencyWrapper();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DependencyWrapper& operator=(DependencyWrapper const&);
    DependencyWrapper();
    DependencyWrapper(DependencyWrapper const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting
