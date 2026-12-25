#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

struct GlobalBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk80eb6e;
    ::ll::UntypedStorage<8, 24> mUnk880ba2;
    ::ll::UntypedStorage<8, 24> mUnk6704e4;
    ::ll::UntypedStorage<8, 24> mUnkd79184;
    ::ll::UntypedStorage<8, 24> mUnkbe9d00;
    ::ll::UntypedStorage<8, 24> mUnk33f4f1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~GlobalBinding();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GlobalBinding& operator=(GlobalBinding const&);
    GlobalBinding();
    GlobalBinding(GlobalBinding const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting
