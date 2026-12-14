#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
class IBlockWorldGenAPI;
class Random;
class SculkSpreader;
// clang-format on

class SculkBlockBehavior {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual int updateDecayDelay(int const) const;

    virtual int updateFacingData(int const, ::Block const&) const;

    virtual bool canChangeBlockOnSpread() const;

    virtual bool attemptSpreadVeins(
        ::IBlockWorldGenAPI& target,
        ::BlockPos const&    pos,
        ::Block const&       block,
        int,
        ::SculkSpreader&
    ) const;

    virtual int attemptUseCharge(
        ::IBlockWorldGenAPI& target,
        ::BlockSource*       region,
        ::BlockPos const&    originPos,
        ::BlockPos const&    pos,
        int                  charge,
        int,
        ::Random&        random,
        ::SculkSpreader& spreader,
        bool const
    ) const;

    virtual void onDischarged(::IBlockWorldGenAPI&, ::BlockSource*, ::BlockPos const&) const;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $updateDecayDelay(int const) const;

    MCNAPI int $updateFacingData(int const, ::Block const&) const;

    MCNAPI bool $canChangeBlockOnSpread() const;

    MCNAPI bool $attemptSpreadVeins(
        ::IBlockWorldGenAPI& target,
        ::BlockPos const&    pos,
        ::Block const&       block,
        int,
        ::SculkSpreader&
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    int $attemptUseCharge(
        ::IBlockWorldGenAPI& target,
        ::BlockSource*       region,
        ::BlockPos const&    originPos,
        ::BlockPos const&    pos,
        int                  charge,
        int,
        ::Random&        random,
        ::SculkSpreader& spreader,
        bool const
    ) const;

    MCNAPI void $onDischarged(::IBlockWorldGenAPI&, ::BlockSource*, ::BlockPos const&) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
