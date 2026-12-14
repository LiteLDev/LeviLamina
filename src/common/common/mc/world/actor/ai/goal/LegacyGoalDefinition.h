#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/deps/shared_types/v1_26_20/block/MaterialType.h"
#include "mc/util/FloatRange.h"
#include "mc/util/IntRange.h"
#include "mc/util/TargetSelectionMethod.h"
#include "mc/world/actor/ActorCategory.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/actor/ActorDefinitionTrigger.h"
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/actor/ai/village/POIType.h"
#include "mc/world/item/ItemDescriptor.h"
#include "mc/world/level/block/BlockDescriptor.h"

// auto generated forward declare list
// clang-format off
class BaseGoal;
class Mob;
namespace Legacy { struct MobDescriptor; }
struct ConstDeserializeDataParams;
struct DrinkPotionData;
struct SendEventData;
struct SummonSpellData;
// clang-format on

struct LegacyGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                          mName;
    int                                    mPriority;
    int                                    mRequiredControlFlags;
    int                                    mScanInterval;
    float                                  mTargetSearchHeight;
    int                                    mPersistTargetTicks;
    bool                                   mNearestSetPersistent;
    float                                  mWithinDefault;
    float                                  mMaxDist;
    float                                  mWalkSpeedModifier;
    float                                  mSprintSpeedModifier;
    ::std::vector<::Legacy::MobDescriptor> mMobDescriptions;
    float                                  mSneakSpeedModifier;
    ::std::string                          mPreferredActorType;
    bool                                   mUseHomePositionRestrictionFollowMob;
    ::ActorFilterGroup                     mFollowMobFilters;
    float                                  mStartDistance;
    ::std::optional<float>                 mStopDistance;
    bool                                   mCanTeleport;
    int                                    mPostTeleportDistance;
    bool                                   mIgnoreVibrations;
    float                                  mMaxDistance;
    float                                  mYd;
    bool                                   mLeapSetPersistent;
    float                                  mStalkSpeed;
    float                                  mMaxStalkDist;
    float                                  mLeapHeight;
    float                                  mLeapDistance;
    float                                  mPounceMaxDistance;
    float                                  mStrikeDistance;
    float                                  mStuckTime;
    ::ActorFilterGroup                     mBlockFilter;
    bool                                   mStalkSetPersistent;
    float                                  mLookDistance;
    int                                    mAngleOfViewX;
    int                                    mAngleOfViewY;
    float                                  mProbability;
    ::ActorFilterGroup                     mTargetFilter;
    int                                    mMinLookTime;
    int                                    mMaxLookTime;
    bool                                   mContinueSitting;
    bool                                   mContinueIfLeashed;
    float                                  mMinAngleOfViewY;
    float                                  mMaxAngleOfViewY;
    int                                    mMinLookCount;
    int                                    mMaxLookCount;
    int                                    mRandomLookAroundCooldown;
    float                                  mMinimumRadius;
    bool                                   mBroadcast;
    float                                  mBroadcastRange;
    ::ActorDefinitionTrigger               mWithinRadiusEvent;
    ::ActorDefinitionTrigger               mHurtByTargetEvent;
    float                                  mPercentChance;
    ::ActorCategory                        mAttackTypes;
    int                                    mRandomStopInterval;
    float                                  mReachMultiplier;
    float                                  mMeleeFOV;
    bool                                   mAttackOnce;
    int                                    mRandomSoundInterval;
    bool                                   mRequireCompletePath;
    ::ActorDefinitionTrigger               mOnAttack;
    float                                  mAttackDuration;
    float                                  mHitDelay;
    ::SharedTypes::Legacy::LevelSoundEvent mDelayedAttackSound;
    ::ActorDefinitionTrigger               mOnEat;
    int                                    mDelayBeforeEating;
    struct {
        ::std::vector<::ItemDescriptor>                      mTargetBlocks;
        ::std::vector<::SharedTypes::v1_26_20::MaterialType> mTargetMaterialsAboveBlock;
        bool                                                 mAllowLayingFromBelow;
        bool                                                 mUseDefaultAnimation;
        float                                                mLaySeconds;
        ::ItemDescriptor                                     mEggType;
        ::ActorDefinitionTrigger                             mOnLayEvent;
        ::std::string                                        mLayEggSound;
    } mLayEggGoalData;
    ::ActorDefinitionTrigger              mOnWorkArrivalEvent;
    float                                 mTargetDist;
    float                                 mSpeedModifier;
    ::SharedTypes::v1_26_20::MaterialType mMaterialType;
    int                                   mSearchRange;
    int                                   mSearchHeight;
    int                                   mSearchCount;
    float                                 mGoalRadius;
    struct {
        float                                   speedModifier;
        int                                     tickInterval;
        float                                   stayDuration;
        ::std::vector<::ActorDefinitionTrigger> onReachTriggers;
        ::std::vector<::ActorDefinitionTrigger> onStayCompletedTriggers;
        ::std::vector<::ItemDescriptor>         targetDescriptors;
        ::Vec3                                  targetPositionOffset;
        float                                   chanceToStart;
        ::TargetSelectionMethod                 targetSelectionMethod;
        ::ActorFilterGroup                      targetBlockFilter;
    } mMoveToBlockGoalData;
    float                                                  mWithin;
    bool                                                   mIgnoreMobDamage;
    bool                                                   mForceUse;
    ::std::string                                          mPanicSound;
    ::std::vector<::SharedTypes::Legacy::ActorDamageCause> mDamageSources;
    float                                                  mLookAhead;
    float                                                  mCenteredGap;
    float                                                  mMoveSpeed;
    int                                                    mEntityCount;
    int                                                    mXZDist;
    int                                                    mYDist;
    float                                                  mYOffset;
    int                                                    mInterval;
    bool                                                   mAvoidSurface;
    float                                                  mCooldown;
    bool                                                   mCanLandOnTrees;
    float                                                  mRangedFOV;
    int                                                    mAttackIntervalMin;
    int                                                    mAttackIntervalMax;
    float                                                  mAttackRadius;
    float                                                  mAttackRadiusMin;
    float                                                  mChargeChargedTrigger;
    float                                                  mChargeShootTrigger;
    int                                                    mBurstShots;
    float                                                  mBurstInterval;
    bool                                                   mRangedSetPersistent;
    bool                                                   mMustSee         : 1;
    bool                                                   mMustReach       : 1;
    bool                                                   mCloseDoorAfter  : 1;
    bool                                                   mCanGetScared    : 1;
    bool                                                   mOnlyAtNight     : 1;
    bool                                                   mMustBeOnGround  : 1;
    bool                                                   mTrackTarget     : 1;
    bool                                                   mAlertSameType   : 1;
    bool                                                   mReselectTargets : 1;
    bool                                                   mHurtOwner;
    int                                                    mMustSeeForgetTicks;
    ::std::vector<::ItemDescriptor>                        mItemList;
    bool                                                   mCanTemptVertically;
    bool                                                   mCanTemptWhileRidden;
    ::std::string                                          mTemptSound;
    ::ActorDefinitionTrigger                               mOnTemptStartEvent;
    ::ActorDefinitionTrigger                               mOnTemptEndEvent;
    int                                                    mMaxToEat;
    int                                                    mEatDelay;
    int                                                    mFullDelay;
    int                                                    mInitialEatDelay;
    ::std::vector<::BlockDescriptor>                       mBlockDescriptors;
    float                                                  mFloatHeightOffset;
    bool                                                   mRandomReselect;
    ::FloatRange                                           mFloatDuration;
    bool                                                   mUseHomePositionRestriction;
    bool                                                   mFloatWanderHasMoveControlFlag;
    int                                                    mSurfaceXZDist;
    int                                                    mSurfaceYDist;
    bool                                                   mAdditionalCollisionBuffer;
    bool                                                   mNavigateAroundSurface;
    bool                                                   mAllowNavigatingThroughLiquids;
    ::IntRange                                             mHoverHeight;
    float                                                  mDuration;
    ::FloatRange                                           mRadiusRange;
    int                                                    mRadiusChangeChance;
    ::FloatRange                                           mAboveTargetRange;
    ::FloatRange                                           mHeightOffsetRange;
    int                                                    mHeightChangeChance;
    ::std::vector<::SummonSpellData>                       mSummonSpellData;
    ::POIType                                              mPOIType;
    int                                                    mGoalCooldown;
    int                                                    mActiveTime;
    int                                                    mRandomSoundIntervalMin;
    int                                                    mRandomSoundIntervalMax;
    bool                                                   mCanWorkInRain;
    int                                                    mWorkInRainTolerance;
    float                                                  mFollowDistance;
    bool                                                   mAlwaysLookForLeader;
    ::ActorFilterGroup                                     mLeaderFilters;
    int                                                    mSearchCooldown;
    float                                                  mBlockDistance;
    ::std::vector<::SendEventData>                         mSendEventData;
    int                                                    mStartDelay;
    int                                                    mMaxFailedAttempts;
    bool                                                   mAvoidWater;
    bool                                                   mPreferWater;
    bool                                                   mTargetNeeded;
    float                                                  mMountDistance;
    ::std::vector<::DrinkPotionData>                       mDrinkPotionData;
    float                                                  mDrinkSpeedModifier;
    float                                                  mDropItemChance;
    ::std::string                                          mLootTable;
    float                                                  mSnackingCooldown;
    float                                                  mSnackingCooldownMin;
    float                                                  mStopSnackingChance;
    float                                                  mStopChance;
    float                                                  mStartChance;
    float                                                  mSittingTimeMin;
    float                                                  mSittingCooldown;
    ::std::string                                          mSound;
    ::std::string                                          mPrepareSound;
    float                                                  mPrepareTime;
    ::std::string                                          mAggroSound;
    ::ActorDefinitionTrigger                               mOnDefendEvent;
    float                                                  mSleepYOffset;
    float                                                  mSleepColliderHeight;
    float                                                  mSleepColliderWidth;
    bool                                                   mCanSleepWhileRiding;
    bool                                                   mSinkWithPassengers;
    float                                                  mChancePerTickToFloat;
    float                                                  mTimeUnderwaterToDismountPassengers;
    float                                                  mCooldownMax;
    float                                                  mCooldownMin;
    float                                                  mDetectMobDistance;
    float                                                  mDetectMobHeight;
    ::ActorFilterGroup                                     mCanNapFilters;
    ::ActorFilterGroup                                     mWakeMobExceptionFilters;
    float                                                  mInterestTime;
    float                                                  mRemoveItemTime;
    float                                                  mCarriedItemSwitchTime;
    float                                                  mInterestCooldown;
    float                                                  mCooldownTimeoutTime;
    ::ActorDefinitionIdentifier                            mDesiredMingleType;
    float                                                  mMingleDistance;
    bool                                                   mPickupBasedOnChance;
    bool                                                   mCanPickupAnyItem;
    int                                                    mTimeoutAfterBeingAttacked;
    bool                                                   mCanPickupToHandOrEquipment;
    bool                                                   mPickupSameItemsAsInHand;
    ::ActorDefinitionTrigger                               mPickupItemsOnStartEvent;
    ::ActorDefinitionTrigger                               mPickupItemsOnEndEvent;
    ::std::vector<::ItemDescriptor>                        mExcludedItemsList;
    bool                                                   mSlimeSetPersistent;
    ::std::string                                          mAdmireItemSound;
    ::FloatRange                                           mSoundInterval;
    ::ActorDefinitionTrigger                               mOnAdmireItemStart;
    ::ActorDefinitionTrigger                               mOnAdmireItemStop;
    float                                                  mLiquidYOffset;
    float                                                  mRiseDelta;
    float                                                  mSinkDelta;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LegacyGoalDefinition();

    MCNAPI LegacyGoalDefinition(::LegacyGoalDefinition const&);

#if !defined(LL_PLAT_A)
    MCNAPI LegacyGoalDefinition(::LegacyGoalDefinition&&);
#endif

    MCNAPI ~LegacyGoalDefinition();

#if !defined(LL_PLAT_C)
    MCNAPI ::LegacyGoalDefinition& operator=(::LegacyGoalDefinition const&);
#endif

    MCNAPI bool parse(::ConstDeserializeDataParams const& deserializeDataParams, int priority);

#if defined(LL_PLAT_A)
    MCNAPI ::LegacyGoalDefinition& operator=(::LegacyGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    LegacyGoalDefinition& operator=(LegacyGoalDefinition const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::BaseGoal> createGoal(::Mob& mob, ::LegacyGoalDefinition const& def);

    MCNAPI static bool goalExists(::std::string const& name);

#if defined(LL_PLAT_A)
    MCNAPI static void shutdown();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::unordered_map<
        ::std::string,
        ::std::function<::std::unique_ptr<::BaseGoal>(::Mob&, ::LegacyGoalDefinition const&)>>&
    mGoalMap();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::LegacyGoalDefinition const&);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LegacyGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
