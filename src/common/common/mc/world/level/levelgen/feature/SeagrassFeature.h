#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/feature/Feature.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
class Random;
// clang-format on

class SeagrassFeature : public ::Feature {
public:
    // member variables
    // NOLINTBEGIN
    int const      mIterations;
    float const    mTallSeagrassChance;
    ::Block const& mSeagrassBlock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool place(::BlockSource& region, ::BlockPos const& pos, ::Random& random) const /*override*/;

    virtual ~SeagrassFeature() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SeagrassFeature(int, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SeagrassFeature& operator=(SeagrassFeature const&);
    SeagrassFeature();
    SeagrassFeature(SeagrassFeature const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $place(::BlockSource& region, ::BlockPos const& pos, ::Random& random) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
