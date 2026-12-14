#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/block/components/BlockPlacementDirectionalFilter.h"

struct BlockPlacementCondition {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPlacementDirectionalFilter directionalFilter;
    ::std::vector<::BlockDescriptor>  blockFilter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockPlacementCondition(
        ::BlockPlacementDirectionalFilter filterMask,
        ::std::vector<::BlockDescriptor>  blockDescriptors
    );

    MCNAPI ~BlockPlacementCondition();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockPlacementCondition() = default;

#if !defined(LL_PLAT_A)
    BlockPlacementCondition(
        ::BlockPlacementDirectionalFilter filterMask,
        ::std::vector<::BlockDescriptor>  blockDescriptors
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::BlockPlacementDirectionalFilter filterMask, ::std::vector<::BlockDescriptor> blockDescriptors);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
