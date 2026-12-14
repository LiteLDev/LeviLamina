#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/structure/BlockSelector.h"

// auto generated forward declare list
// clang-format off
class Block;
class Random;
// clang-format on

class SmoothStoneSelector : public ::BlockSelector {
public:
    // SmoothStoneSelector inner types declare
    // clang-format off
    struct LocalRegistry;
    // clang-format on

    // SmoothStoneSelector inner types define
    struct LocalRegistry {
    public:
        // member variables
        // NOLINTBEGIN
        ::Block const* mStoneBrick;
        ::Block const* mInfestedStoneBrick;
        ::Block const* mAirBlock;
        ::Block const* mCrackedStoneBrick;
        ::Block const* mMossyStoneBrick;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SmoothStoneSelector::LocalRegistry mLocalRegistry;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Block const& next(::Random& random, int, int, int, bool isEdge) const /*override*/;

    virtual ~SmoothStoneSelector() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SmoothStoneSelector(::Block const*, ::Block const*, ::Block const*, ::Block const*, ::Block const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SmoothStoneSelector();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Block const& $next(::Random& random, int, int, int, bool isEdge) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
