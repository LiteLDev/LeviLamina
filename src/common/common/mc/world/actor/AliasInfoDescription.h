#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class Tag;
// clang-format on

struct AliasInfoDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                                                 mAliasName;
    ::std::unordered_map<::HashedString, ::std::shared_ptr<::Tag>> mAliasProperties;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AliasInfoDescription();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
