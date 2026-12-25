#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/dimension/DerivedDimensionArguments.h"
#include "mc/world/level/dimension/DimensionHeightRange.h"
#include "mc/world/level/dimension/DimensionType.h"

struct DimensionArguments {
public:
    // member variables
    // NOLINTBEGIN
    ::DerivedDimensionArguments mDerived;
    ::DimensionType             mDimId;
    ::DimensionHeightRange      mHeightRange;
    ::std::string               mName;
    ::std::string               mTypeId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~DimensionArguments();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
