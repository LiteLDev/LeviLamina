#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/IntRange.h"
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/levelgen/feature/IFeature.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
// clang-format on

class SculkPatchFeature : public ::IFeature {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BlockDescriptor> mCanPlaceSculkPatchOn;
    ::Block const*                   mBlock;
    float                            mBlockPlacementChance;
    int                              mCursorCount;
    int                              mChargeAmount;
    int                              mSpreadAttempts;
    int                              mGrowthRounds;
    int                              mSpreadRounds;
    ::IntRange                       mExtraGrowthChance;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SculkPatchFeature() /*override*/;

    virtual ::std::optional<::BlockPos> place(::IFeature::PlacementContext const& context) const /*override*/;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::optional<::BlockPos> $place(::IFeature::PlacementContext const& context) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
