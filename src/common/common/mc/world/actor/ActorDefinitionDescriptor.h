#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/entity/factory/DefinitionInstanceGroup.h"
#include "mc/entity/factory/GoalDefinitionInstanceGroup.h"
#include "mc/world/actor/ActorAliasDescription.h"
#include "mc/world/actor/ActorPropertiesDescription.h"
#include "mc/world/actor/AnimationScriptsDescription.h"
#include "mc/world/actor/AnimationsDescription.h"
#include "mc/world/actor/IdentifierDescription.h"
#include "mc/world/actor/IsSpawnableDescription.h"
#include "mc/world/actor/IsSummonableDescription.h"
#include "mc/world/actor/RuntimeIdentifierDescription.h"
#include "mc/world/actor/SpawnCategoryDescription.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDefinitionEvent;
class ActorDefinitionTrigger;
#if defined(LL_PLAT_A)
namespace Bedrock { template <typename T0> class small_vector_base; }
#endif
namespace SharedTypes::v1_21_100 { struct TickWorldDefinition; }
namespace SharedTypes::v1_26_40 { struct BucketableComponentDefinition; }
namespace SharedTypes::v1_26_40 { struct DynamicJumpControlComponentDefinition; }
namespace SharedTypes::v1_26_40 { struct HideComponentDefinition; }
namespace SharedTypes::v1_26_40 { struct JumpControlComponentDefinition; }
namespace SharedTypes::v1_26_40 { struct ManagedWanderingTraderComponentDefinition; }
namespace SharedTypes::v1_26_40 { struct OpenDoorAnnotationComponentDefinition; }
namespace SharedTypes::v1_26_40 { struct PersistentComponentDefinition; }
namespace SharedTypes::v1_26_40 { struct TradeResupplyComponentDefinition; }
namespace SharedTypes::v1_26_40 { struct TrustComponentDefinition; }
namespace SharedTypes::v1_26_50 { struct PreferredPathComponentDefinition; }
namespace SharedTypes::v1_26_50 { struct ProjectileComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct AmphibiousMoveControlComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct EconomyTradeableComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct GenericMoveControlComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct GlideMoveControlComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct MoveControlBasicComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct MoveControlDolphinComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct MoveControlFlyComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct MoveControlHoverComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct MoveControlSkipComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct MoveControlSwayComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct SlimeMoveControlComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct StrengthComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct TeleportComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct TrailComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct TransformationComponentDefinition; }
struct ActorDefinitionAttribute;
#if defined(LL_PLAT_A)
struct ActorDefinitionEventStackEntry;
#endif
struct AttackDescription;
struct BehaviorTreeDescription;
struct BreakBlocksDescription;
struct BreakDoorAnnotationDescription;
struct CommandBlockDescription;
struct ContainerDescription;
struct DwellerDescription;
struct IllagerBeastBlockedDescription;
struct LegacyGoalDefinition;
struct MobEffectChangeDescription;
struct NavigationClimbDescription;
struct NavigationFloatDescription;
struct NavigationFlyDescription;
struct NavigationGenericDescription;
struct NavigationHoverDescription;
struct NavigationSwimDescription;
struct NavigationWalkDescription;
struct VariantParameterList;
// clang-format on

class ActorDefinitionDescriptor {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_set<::HashedString>                                      mComponentNames;
    ::IdentifierDescription                                                   mIdentifier;
    ::RuntimeIdentifierDescription                                            mRuntimeIdentifier;
    ::IsSpawnableDescription                                                  mIsSpawnable;
    ::IsSummonableDescription                                                 mIsSummonable;
    ::AnimationsDescription                                                   mAnimationsDescription;
    ::AnimationScriptsDescription                                             mAnimationScriptsDescription;
    ::ActorPropertiesDescription                                              mActorPropertiesDescription;
    ::ActorAliasDescription                                                   mActorAliasDescription;
    ::SpawnCategoryDescription                                                mSpawnCategoryDescription;
    ::std::vector<::LegacyGoalDefinition>                                     mGoalDefinitions;
    ::std::vector<::ActorDefinitionAttribute>                                 mAttributes;
    ::std::unordered_map<::std::string, ::ActorDefinitionEvent>               mEventHandlers;
    ::DefinitionInstanceGroup                                                 mDefinitionGroup;
    ::GoalDefinitionInstanceGroup                                             mGoalDefinitionGroup;
    ::AttackDescription const*                                                mAttack;
    ::MobEffectChangeDescription const*                                       mMobEffects;
    ::SharedTypes::v1_26_60::AmphibiousMoveControlComponentDefinition const*  mAmphibiousMoveControl;
    ::BehaviorTreeDescription const*                                          mBehavior;
    ::BreakBlocksDescription const*                                           mBreakBlocks;
    ::BreakDoorAnnotationDescription const*                                   mBreakDoorAnnotation;
    ::SharedTypes::v1_26_40::BucketableComponentDefinition const*             mBucketable;
    ::CommandBlockDescription const*                                          mCommandBlock;
    ::ContainerDescription const*                                             mContainer;
    ::DwellerDescription const*                                               mDweller;
    ::SharedTypes::v1_26_60::GenericMoveControlComponentDefinition const*     mGenericMoveControl;
    ::SharedTypes::v1_26_60::GlideMoveControlComponentDefinition const*       mGlideMoveControl;
    ::SharedTypes::v1_26_40::HideComponentDefinition const*                   mHide;
    ::IllagerBeastBlockedDescription const*                                   mIllagerBeastBlocked;
    ::SharedTypes::v1_26_40::ManagedWanderingTraderComponentDefinition const* mManagedWanderingTrader;
    ::SharedTypes::v1_26_60::MoveControlBasicComponentDefinition const*       mMoveControl;
    ::SharedTypes::v1_26_60::MoveControlDolphinComponentDefinition const*     mDolphinSwimControl;
    ::SharedTypes::v1_26_60::MoveControlFlyComponentDefinition const*         mFlyControl;
    ::SharedTypes::v1_26_60::MoveControlSkipComponentDefinition const*        mHopControl;
    ::SharedTypes::v1_26_60::MoveControlHoverComponentDefinition const*       mHoverControl;
    ::SharedTypes::v1_26_60::MoveControlSwayComponentDefinition const*        mSwimControl;
    ::NavigationClimbDescription const*                                       mWallClimberNavigation;
    ::NavigationFloatDescription const*                                       mFloatNavigation;
    ::NavigationFlyDescription const*                                         mFlyingNavigation;
    ::NavigationHoverDescription const*                                       mHoverNavigation;
    ::NavigationGenericDescription const*                                     mGenericNavigation;
    ::NavigationSwimDescription const*                                        mWaterboundNavigation;
    ::NavigationWalkDescription const*                                        mNavigation;
    ::SharedTypes::v1_26_40::PersistentComponentDefinition const*             mPersistent;
    ::SharedTypes::v1_26_50::PreferredPathComponentDefinition const*          mPreferredPath;
    ::SharedTypes::v1_26_50::ProjectileComponentDefinition const*             mProjectile;
    ::SharedTypes::v1_26_60::SlimeMoveControlComponentDefinition const*       mSlimeMoveControl;
    ::SharedTypes::v1_26_60::StrengthComponentDefinition const*               mStrength;
    ::SharedTypes::v1_26_60::TrailComponentDefinition const*                  mTrail;
    ::SharedTypes::v1_26_60::TeleportComponentDefinition const*               mTeleport;
    ::SharedTypes::v1_21_100::TickWorldDefinition const*                      mTickWorld;
    ::SharedTypes::v1_26_40::TradeResupplyComponentDefinition const*          mTradeResupply;
    ::SharedTypes::v1_26_40::TrustComponentDefinition const*                  mTrust;
    ::SharedTypes::v1_26_60::EconomyTradeableComponentDefinition const*       mEconomyTradeable;
    ::SharedTypes::v1_26_60::TransformationComponentDefinition const*         mTransformation;
    ::SharedTypes::v1_26_40::DynamicJumpControlComponentDefinition const*     mDynamicJumpControl;
    ::SharedTypes::v1_26_40::JumpControlComponentDefinition const*            mJumpControl;
    ::SharedTypes::v1_26_40::OpenDoorAnnotationComponentDefinition const*     mOpenDoorAnnotation;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorDefinitionDescriptor();

    MCNAPI ActorDefinitionDescriptor(::ActorDefinitionDescriptor&&);

    MCNAPI ~ActorDefinitionDescriptor();

    MCNAPI ::ActorDefinitionDescriptor& combine(::ActorDefinitionDescriptor const& rhs);

    MCNAPI ::std::optional<::ActorDefinitionAttribute> findAttributeByName(::std::string const& attributeName) const;

#if defined(LL_PLAT_C)
    MCNAPI bool hasComponent(::HashedString const& name) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasJumpSubComponent();

    MCNAPI bool hasMovementSubComponent();

    MCNAPI bool hasNavigationSubComponent();
#endif

    MCNAPI ::ActorDefinitionDescriptor& subtract(::ActorDefinitionDescriptor const& rhs);

#if !defined(LL_PLAT_S)
    MCNAPI ::ActorDefinitionDescriptor& operator=(::ActorDefinitionDescriptor&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ActorDefinitionDescriptor& operator=(::ActorDefinitionDescriptor const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorDefinitionDescriptor& operator=(ActorDefinitionDescriptor const&);
    ActorDefinitionDescriptor(ActorDefinitionDescriptor const&);
#endif

#if defined(LL_PLAT_A)
    ActorDefinitionDescriptor(ActorDefinitionDescriptor const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static bool executeEvent(::Actor& entity, ::std::string const& name, ::VariantParameterList const& list);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static bool executeTrigger(
        ::Actor&                        entity,
        ::ActorDefinitionTrigger const& trigger,
        ::VariantParameterList const&   list
    );

#if defined(LL_PLAT_C)
    MCNAPI static bool executeUpgrade(::Actor& entity, ::std::string const& name, ::VariantParameterList const& list);
#endif

    MCNAPI static void
    forceExecuteTrigger(::Actor& entity, ::ActorDefinitionTrigger const& trigger, ::VariantParameterList const& list);

#if defined(LL_PLAT_A)
    MCNAPI static void forceExecuteTriggerChain(
        ::Actor&                                                        entity,
        ::ActorDefinitionTrigger const&                                 trigger,
        ::Bedrock::small_vector_base<::ActorDefinitionEventStackEntry>& eventStack,
        ::VariantParameterList const&                                   list
    );

    MCNAPI static bool hasEvent(::Actor const& entity, ::std::string const& name);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::ActorDefinitionDescriptor&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
