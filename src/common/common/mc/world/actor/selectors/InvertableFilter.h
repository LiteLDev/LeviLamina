#pragma once

#include "mc/_HeaderOutputPredefine.h"

template <typename T0>
struct InvertableFilter {
public:
    // member variables
    // NOLINTBEGIN
    T0   value;
    bool inverted;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~InvertableFilter();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
