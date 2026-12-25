#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/dimension/DimensionDefinitionGroup.h"

struct DimensionDataPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::DimensionDefinitionGroup mDimensionDefinitionGroup;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit DimensionDataPacketPayload(::DimensionDefinitionGroup&& dimensionDefinitionGroup);

#if !defined(LL_PLAT_A)
    MCNAPI ~DimensionDataPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DimensionDataPacketPayload() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::DimensionDefinitionGroup&& dimensionDefinitionGroup);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
