#pragma once

#include "mc/_HeaderOutputPredefine.h"

class TagUpdateToken {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::std::atomic<int>> mTokenCount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~TagUpdateToken();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TagUpdateToken(::TagUpdateToken&&) = default;

    explicit TagUpdateToken(::std::weak_ptr<::std::atomic<int>>);

    ::TagUpdateToken& operator=(::TagUpdateToken&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TagUpdateToken& operator=(TagUpdateToken const&);
    TagUpdateToken();
    TagUpdateToken(TagUpdateToken const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
