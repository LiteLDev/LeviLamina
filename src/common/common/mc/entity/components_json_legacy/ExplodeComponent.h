#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelEvent.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
class DataLoadHelper;
class Vec3;
// clang-format on

class ExplodeComponent {
public:
    // member variables
    // NOLINTBEGIN
    int                                    mFuseLength;
    int                                    mInitialFuseLength;
    float                                  mExplosionPower;
    float                                  mMaxResistance;
    bool                                   mIsFuseLit;
    bool                                   mCausesFire;
    float                                  mDamageScaling;
    bool                                   mBreaksBlocks;
    bool                                   mTogglesBlocks;
    bool                                   mFireAffectedByGriefing;
    bool                                   mDestroyAffectedByGriefing;
    bool                                   mAllowUnderwater;
    bool                                   mRequiresTntExplodeGameRuleEnabled;
    float                                  mKnockbackScaling;
    ::SharedTypes::Legacy::LevelEvent      mParticleType;
    ::SharedTypes::Legacy::LevelSoundEvent mSoundEffect;
    bool                                   mNegatesFallDamage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ExplodeComponent();
#endif

    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void explode(::Actor& actor, ::Vec3 const& explosionPosition);

#if defined(LL_PLAT_A)
    MCNAPI int getFuseLength() const;

    MCNAPI int getInitialFuseLength() const;

    MCNAPI bool getIsFuseLit() const;

    MCNAPI bool getNegatesFallDamage() const;

    MCNAPI bool isFuseLit() const;
#endif

    MCNAPI void readAdditionalSaveData(::Actor& owner, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

#if defined(LL_PLAT_A)
    MCNAPI bool requiresTntExplodeGameRuleEnabled() const;

    MCNAPI void setAllowUnderwater(bool allow);

    MCNAPI void setFuseLength(int fuseLength);

    MCNAPI void setTntExpodeGameRuleRequired();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ExplodeComponent() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
