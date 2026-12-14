#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
// clang-format on

struct ItemRegistryComplexAlias {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::HashedString(short)>                        mCallback;
    ::std::vector<::std::reference_wrapper<::HashedString const>> mSplitNames;
    bool                                                          allowCommands;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ItemRegistryComplexAlias();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
