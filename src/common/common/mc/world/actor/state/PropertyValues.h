#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PropertyValues {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<int>    mIntValues;
    ::std::vector<float>  mFloatValues;
    ::std::vector<bool>   mBoolValues;
    ::std::vector<uint64> mEnumIndexValues;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PropertyValues(::PropertyValues const&);

    MCNAPI ~PropertyValues();

    MCNAPI ::PropertyValues& operator=(::PropertyValues&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PropertyValues& operator=(PropertyValues const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::PropertyValues const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
