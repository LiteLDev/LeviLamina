#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct FilterInputs {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2>                     mUnkd8a64a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk816a20;
    ::ll::UntypedStorage<2, 2>                     mUnk7f848f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk27f51d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~FilterInputs();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FilterInputs& operator=(FilterInputs const&);
    FilterInputs();
    FilterInputs(FilterInputs const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
