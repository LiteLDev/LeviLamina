#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class PathfinderNode;
// clang-format on

class BinaryHeap {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::PathfinderNode*> heap;
    int                              sizeVar;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BinaryHeap();
#endif

    MCNAPI ~BinaryHeap();

    MCNAPI void changeCost(::PathfinderNode* node, float newCost);

#if defined(LL_PLAT_A)
    MCNAPI void clear();
#endif

    MCNAPI ::PathfinderNode* insert(::PathfinderNode* node);

#if defined(LL_PLAT_A)
    MCNAPI bool isEmpty();

    MCNAPI ::PathfinderNode* pop();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BinaryHeap() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
