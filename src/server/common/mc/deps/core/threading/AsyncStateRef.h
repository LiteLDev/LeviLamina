#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct AsyncState;
// clang-format on

class AsyncStateRef : public ::ll::IndirectReturn<AsyncStateRef> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk1a2c4e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AsyncStateRef();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AsyncStateRef() = default;

    AsyncStateRef(::AsyncStateRef const&) = default;

    AsyncStateRef(::AsyncStateRef&&) = default;

    explicit AsyncStateRef(::AsyncState*);

    ::AsyncStateRef& operator=(::AsyncStateRef const&) = default;

    ::AsyncStateRef& operator=(::AsyncStateRef&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
