#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

struct ScriptContextResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40>                    mUnk593ff1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk4ef7f8;
    ::ll::UntypedStorage<8, 120>                   mUnk3b9065;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptContextResult();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptContextResult& operator=(ScriptContextResult const&);
    ScriptContextResult();
    ScriptContextResult(ScriptContextResult const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting
