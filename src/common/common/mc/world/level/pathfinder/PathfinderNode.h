#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/pathfinder/NodeType.h"

class PathfinderNode {
public:
    // member variables
    // NOLINTBEGIN
    int               heapIdx;
    float             g;
    float             h;
    float             f;
    float             mCostMalus;
    float             mMoveMalus;
    float             mTargetDist;
    ::NodeType        mType;
    ::PathfinderNode* cameFrom;
    ::BlockPos        pos;
    bool              closed;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PathfinderNode(::BlockPos const& pos, ::NodeType type);

    MCNAPI PathfinderNode(::PathfinderNode const& node);

    MCNAPI float distanceTo(::PathfinderNode* to) const;

    MCNAPI float distanceToSqr(::PathfinderNode* to) const;

    MCNAPI bool equals(::PathfinderNode* o);

    MCNAPI ::NodeType getType() const;

    MCNAPI bool inOpenSet();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PathfinderNode() = default;

#if !defined(LL_PLAT_A)
    PathfinderNode(::BlockPos const& pos, ::NodeType type);

    PathfinderNode(::PathfinderNode const& node) = default;
#endif

    ::PathfinderNode& operator=(::PathfinderNode const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPos const& pos, ::NodeType type);

    MCNAPI void* $constructor(::PathfinderNode const& node);
#endif
    // NOLINTEND
};
