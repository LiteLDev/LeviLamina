#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/util/MolangScriptArg.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

struct MolangMemberVariable {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString    mName;
    ::MolangScriptArg mData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~MolangMemberVariable();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
