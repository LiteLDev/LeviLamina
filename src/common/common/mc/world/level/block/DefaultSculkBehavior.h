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

class DefaultSculkBehavior {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual int updateDecayDelay(int currentValue) const;
#endif

#if defined(LL_PLAT_A)
    virtual int updateDecayDelay(int const currentValue) const;
#endif

#if !defined(LL_PLAT_A)
    virtual int updateFacingData(int currentValue, ::Block const&) const;
#endif

#if defined(LL_PLAT_A)
    virtual int updateFacingData(int const currentValue, ::Block const&) const;
#endif

    virtual bool canChangeBlockOnSpread() const;

    virtual bool attemptSpreadVeins(
        ::IBlockWorldGenAPI& target,
        ::BlockPos const&    pos,
        ::Block const&       block,
        int                  facingData,
        ::SculkSpreader&
    ) const;

#if !defined(LL_PLAT_A)
    virtual int attemptUseCharge(
        ::IBlockWorldGenAPI&,
        ::BlockSource*,
        ::BlockPos const&,
        ::BlockPos const&,
        int charge,
        int decayDelay,
        ::Random&,
        ::SculkSpreader&,
        bool
    ) const;
#endif

#if defined(LL_PLAT_A)
    virtual int attemptUseCharge(
        ::IBlockWorldGenAPI&,
        ::BlockSource*,
        ::BlockPos const&,
        ::BlockPos const&,
        int charge,
        int decayDelay,
        ::Random&,
        ::SculkSpreader&,
        bool const
    ) const;
#endif

    virtual void onDischarged(::IBlockWorldGenAPI&, ::BlockSource*, ::BlockPos const&) const;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI int $updateDecayDelay(int currentValue) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int $updateDecayDelay(int const currentValue) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI int $updateFacingData(int currentValue, ::Block const&) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int $updateFacingData(int const currentValue, ::Block const&) const;
#endif

    MCNAPI bool $canChangeBlockOnSpread() const;

    MCNAPI bool $attemptSpreadVeins(
        ::IBlockWorldGenAPI& target,
        ::BlockPos const&    pos,
        ::Block const&       block,
        int                  facingData,
        ::SculkSpreader&
    ) const;

#if !defined(LL_PLAT_A)
    MCNAPI int $attemptUseCharge(
        ::IBlockWorldGenAPI&,
        ::BlockSource*,
        ::BlockPos const&,
        ::BlockPos const&,
        int charge,
        int decayDelay,
        ::Random&,
        ::SculkSpreader&,
        bool
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int $attemptUseCharge(
        ::IBlockWorldGenAPI&,
        ::BlockSource*,
        ::BlockPos const&,
        ::BlockPos const&,
        int charge,
        int decayDelay,
        ::Random&,
        ::SculkSpreader&,
        bool const
    ) const;
#endif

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
