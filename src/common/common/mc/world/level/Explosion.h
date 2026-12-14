#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/legacy/LevelEvent.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockSource;
class IRandom;
class ItemStack;
struct ResourceDropsContext;
// clang-format on

class Explosion {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3                                 mPos;
    float                                  mRadius;
    ::std::unordered_set<::BlockPos>       mAffectedBlocks;
    bool                                   mFire;
    bool                                   mBreaking;
    bool                                   mAllowUnderwater;
    bool                                   mCanToggleBlocks;
    float                                  mDamageScaling;
    bool                                   mIgnoreBlockExplosionResistance;
    ::SharedTypes::Legacy::LevelEvent      mParticleType;
    ::SharedTypes::Legacy::LevelSoundEvent mSoundExplosionType;
    ::ActorUniqueID                        mSourceID;
    ::BlockSource&                         mRegion;
    float                                  mMaxResistance;
    ::std::optional<bool>                  mInWaterOverride;
    ::std::optional<int>                   mTotalDamageOverride;
    float                                  mKnockbackScaling;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Explosion(::BlockSource& region, ::Actor* optSource, ::Vec3 const& pos, float radius);
#endif

    MCNAPI ~Explosion();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool explode(::IRandom& random);

#if defined(LL_PLAT_A)
    MCNAPI void overrideInWater(bool inWater);

    MCNAPI void setAllowUnderwater(bool val);

    MCNAPI void setBreaking(bool val);

    MCNAPI void setCanToggleBlocks(bool toggleBlocks);

    MCNAPI void setDamageScaling(float damageScaling);

    MCNAPI void setExplosionParticleType(::SharedTypes::Legacy::LevelEvent particlesExplosionType);

    MCNAPI void setExplosionSound(::SharedTypes::Legacy::LevelSoundEvent soundExplosionType);

    MCNAPI void setFire(bool val);

    MCNAPI void setIgnoreBlockResistance(bool shouldIgnore);

    MCNAPI void setKnockbackScaling(float scaling);

    MCNAPI void setMaxResistance(float resistance);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Explosion(::BlockSource& region, ::Actor* optSource, ::Vec3 const& pos, float radius);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Explosion& operator=(Explosion const&);
    Explosion();
    Explosion(Explosion const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void _spawnExtraResourcesAndMergeItemDropsForBlock(
        ::BlockSource&                                       region,
        ::BlockPos const&                                    blockPos,
        ::Block const&                                       block,
        ::IRandom&                                           random,
        ::ResourceDropsContext const&                        resourceDropsContext,
        ::std::vector<::std::pair<::ItemStack, ::BlockPos>>& itemStacks
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockSource& region, ::Actor* optSource, ::Vec3 const& pos, float radius);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
