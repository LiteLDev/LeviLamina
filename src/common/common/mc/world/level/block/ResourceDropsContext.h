#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/ResourceDropsCause.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockActor;
#endif
class IBlockSource;
#if defined(LL_PLAT_A)
class ILevel;
#endif
class ItemStack;
#if defined(LL_PLAT_A)
class Random;
#endif
// clang-format on

struct ResourceDropsContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ResourceDropsCause  mCause;
    float                 mExplosionRadius;
    ::ItemStack const&    mUsedItem;
    ::BlockPos const      mBlockPos;
    ::DimensionType const mDimensionType;
    ::IBlockSource const& mBlockSource;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::BlockActor const* getBlockActor() const;

    MCNAPI ::ILevel& getLevel() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getMiningLootBonusLevel() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Random& getRandom() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isUsingSilkTouch() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResourceDropsContext(
        ::ResourceDropsCause,
        float,
        ::ItemStack const&,
        ::IBlockSource const&,
        ::BlockPos const&,
        ::DimensionType
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourceDropsContext& operator=(ResourceDropsContext const&);
    ResourceDropsContext();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ResourceDropsContext
    fromExplosion(::IBlockSource const& region, float explosionRadius, ::BlockPos const& position);

    MCNAPI static ::ResourceDropsContext
    fromLootResolver(::IBlockSource const& region, ::BlockPos const& position, ::ItemStack const& usedItem);

    MCNAPI static ::ResourceDropsContext fromOtherCause(::IBlockSource const& region, ::BlockPos const& position);

    MCNAPI static ::ResourceDropsContext
    fromPlayerMining(::IBlockSource const& region, ::BlockPos const& position, ::ItemStack const& usedItem);

    MCNAPI static ::ResourceDropsContext fromProjectileHit(::IBlockSource const& region, ::BlockPos const& position);
#endif
    // NOLINTEND
};
