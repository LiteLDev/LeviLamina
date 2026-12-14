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

#if !defined(LL_PLAT_A)
    MCNAPI SculkSpreader(
        bool isWorldGen,
        int  growthSpawnCost,
        int  noGrowthRadius,
        int  chargeDecayRate,
        int  additionalDecayRate
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI SculkSpreader(
        bool const isWorldGen,
        int const  growthSpawnCost,
        int const  noGrowthRadius,
        int const  chargeDecayRate,
        int const  additionalDecayRate
    );

    MCNAPI void addCursors(::BlockPos const& pos, int charge);

    MCNAPI void clearCursors();

    MCNAPI ::BlockPos getCursorPosition(int index) const;

    MCNAPI int getMaxCharge() const;

    MCNAPI int getNumberOfCursors() const;

    MCNAPI int getTotalCharge() const;
#endif

    MCNAPI void load(::CompoundTag const& tag);

    MCNAPI void save(::CompoundTag& tag) const;

#if !defined(LL_PLAT_A)
    MCNAPI void updateCursors(
        ::IBlockWorldGenAPI& target,
        ::BlockSource*       region,
        ::BlockPos const&    originPos,
        ::Random&            random,
        bool                 spreadVeins
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void updateCursors(
        ::IBlockWorldGenAPI& target,
        ::BlockSource*       region,
        ::BlockPos const&    originPos,
        ::Random&            random,
        bool const           spreadVeins
    );

    MCNAPI ~SculkSpreader();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        bool isWorldGen,
        int  growthSpawnCost,
        int  noGrowthRadius,
        int  chargeDecayRate,
        int  additionalDecayRate
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        bool const isWorldGen,
        int const  growthSpawnCost,
        int const  noGrowthRadius,
        int const  chargeDecayRate,
        int const  additionalDecayRate
    );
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
