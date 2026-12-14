#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/util/molang/ExpressionNode.h"
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
class DataLoadHelper;
class ILevel;
// clang-format on

class AngerLevelComponent {
public:
    // AngerLevelComponent inner types declare
    // clang-format off
    struct ConditionalSound;
    struct Nuisance;
    struct NuisanceCompare;
    // clang-format on

    // AngerLevelComponent inner types define
#if !defined(LL_PLAT_A)
    using ActorNuisance = ::std::pair<::Actor*, int>;
#endif

    struct ConditionalSound {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::Legacy::LevelSoundEvent mSoundEvent;
        ::ExpressionNode                       mCondition;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~ConditionalSound();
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

    struct Nuisance {
    public:
        // member variables
        // NOLINTBEGIN
        ::ActorUniqueID mActorId;
        int             mAnger;
        uchar           mPriority;
        // NOLINTEND
    };

    struct NuisanceCompare {
    public:
        // member variables
        // NOLINTBEGIN
        int mAngerThreshold;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool
        operator()(::AngerLevelComponent::Nuisance const& lhs, ::AngerLevelComponent::Nuisance const& rhs) const;
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Tick                                                 mNextAngerDecrementTick;
    int                                                    mDefaultAnnoyingness;
    int                                                    mDefaultProjectileAnnoyingness;
    int                                                    mAngerDecrementIntervalTicks;
    int                                                    mMaxAngerLevel;
    int                                                    mAngryThreshold;
    bool                                                   mRemoveTargetWhenBelowAngryThreshold;
    int                                                    mAngryBoost;
    int                                                    mTopAnger;
    ::std::optional<::ActorFilterGroup>                    mNuisanceFilter;
    ::std::vector<::AngerLevelComponent::ConditionalSound> mOnIncreaseSoundDefinitions;
    ::AngerLevelComponent::NuisanceCompare                 mNuisanceCompare;
    ::std::multiset<::AngerLevelComponent::Nuisance, ::AngerLevelComponent::NuisanceCompare> mNuisances;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AngerLevelComponent();

    MCNAPI void _decrementAnger(::Actor* owner, ::ILevel const& level);

    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

#if !defined(LL_PLAT_A)
    MCNAPI bool belowAngryThreshold(::ActorUniqueID id) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool belowAngryThreshold(::ActorUniqueID const id) const;
#endif

    MCNAPI bool canBeNuisance(::Actor* owner, ::Actor* target) const;

    MCNAPI int getAngerForAnimations(::Actor& owner) const;

    MCNAPI ::std::optional<::std::pair<::Actor*, int>>
    getTopActiveNuisance(::Actor* owner, ::ILevel const& level) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isAngry() const;
#endif

    MCNAPI void readAdditionalSaveData(::Actor&, ::CompoundTag const& tag, ::DataLoadHelper&);

#if defined(LL_PLAT_A)
    MCNAPI void tick(::Actor* owner, ::ILevel const& level);
#endif

    MCNAPI void tryIncreaseAngerAt(::Actor& owner, ::Actor& nuisance, int anger, bool playSounds);

#if defined(LL_PLAT_A)
    MCNAPI AngerLevelComponent(::AngerLevelComponent const&);

    MCNAPI ::AngerLevelComponent& operator=(::AngerLevelComponent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    AngerLevelComponent& operator=(AngerLevelComponent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::AngerLevelComponent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
