#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/molang/ExpressionNode.h"
#include "mc/world/level/block/definition/BlockComponentGroupDescription.h"

struct BlockPermutationDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::ExpressionNode                 mCondition;
    ::BlockComponentGroupDescription mComponents;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BlockPermutationDescription(::BlockPermutationDescription const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~BlockPermutationDescription();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockPermutationDescription& operator=(BlockPermutationDescription const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPermutationDescription const&);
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
