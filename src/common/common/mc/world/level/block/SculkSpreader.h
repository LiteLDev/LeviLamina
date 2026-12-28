#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/Block.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
class CompoundTag;
class IBlockWorldGenAPI;
class Random;
class SculkChargeCursor;
// clang-format on

class SculkSpreader {
public:
    // member variables
    // NOLINTBEGIN
    bool                               mIsWorldGen;
    int                                mGrowthSpawnCost;
    int                                mNoGrowthRadius;
    int                                mChargeDecayRate;
    int                                mAdditionalDecayRate;
    ::std::vector<::SculkChargeCursor> mCursors;
    ::std::set<::Block const*>         mSculkReplaceableBlocks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SculkSpreader();

    MCNAPI SculkSpreader(
        bool isWorldGen,
        int  growthSpawnCost,
        int  noGrowthRadius,
        int  chargeDecayRate,
        int  additionalDecayRate
    );

    MCNAPI ~SculkSpreader();

#if defined(LL_PLAT_A)
    MCNAPI void addCursors(::BlockPos const& pos, int charge);

    MCNAPI void clearCursors();

    MCNAPI ::BlockPos getCursorPosition(int index) const;

    MCNAPI int getMaxCharge() const;

    MCNAPI int getNumberOfCursors() const;

    MCNAPI int getTotalCharge() const;
#endif

    MCNAPI void load(::CompoundTag const& tag);

    MCNAPI void save(::CompoundTag& tag) const;

    MCNAPI void updateCursors(
        ::IBlockWorldGenAPI& target,
        ::BlockSource*       region,
        ::BlockPos const&    originPos,
        ::Random&            random,
        bool                 spreadVeins
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(
        bool isWorldGen,
        int  growthSpawnCost,
        int  noGrowthRadius,
        int  chargeDecayRate,
        int  additionalDecayRate
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
