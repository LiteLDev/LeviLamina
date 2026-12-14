#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/debug/log/LogArea.h"
#include "mc/deps/shared_types/v1_21_100/actor/TickWorldDefinition.h"
#include "mc/deps/shared_types/v1_26_40/actor/BucketableComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_40/actor/DynamicJumpControlComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_40/actor/HideComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_40/actor/JumpControlComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_40/actor/ManagedWanderingTraderComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_40/actor/OpenDoorAnnotationComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_40/actor/PersistentComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_40/actor/TradeResupplyComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_40/actor/TrustComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_50/actor/PreferredPathComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_50/actor/ProjectileComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_60/actor/AmphibiousMoveControlComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_60/actor/EconomyTradeableComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_60/actor/GenericMoveControlComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_60/actor/GlideMoveControlComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_60/actor/MoveControlBasicComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_60/actor/MoveControlDolphinComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_60/actor/MoveControlFlyComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_60/actor/MoveControlHoverComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_60/actor/MoveControlSkipComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_60/actor/MoveControlSwayComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_60/actor/SlimeMoveControlComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_60/actor/StrengthComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_60/actor/TeleportComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_60/actor/TrailComponentDefinition.h"
#include "mc/deps/shared_types/v1_26_60/actor/TransformationComponentDefinition.h"
#include "mc/entity/components/BehaviorTreeDescription.h"
#include "mc/entity/components/BreakDoorAnnotationDescription.h"
#include "mc/entity/components/CommandBlockDescription.h"
#include "mc/entity/components_json_legacy/BreakBlocksDescription.h"
#include "mc/entity/components_json_legacy/ContainerDescription.h"
#include "mc/entity/components_json_legacy/DwellerDescription.h"
#include "mc/entity/components_json_legacy/IllagerBeastBlockedDescription.h"
#include "mc/entity/definitions/AttackDescription.h"
#include "mc/entity/definitions/MobEffectChangeDescription.h"
#include "mc/entity/definitions/NavigationClimbDescription.h"
#include "mc/entity/definitions/NavigationFloatDescription.h"
#include "mc/entity/definitions/NavigationFlyDescription.h"
#include "mc/entity/definitions/NavigationGenericDescription.h"
#include "mc/entity/definitions/NavigationHoverDescription.h"
#include "mc/entity/definitions/NavigationSwimDescription.h"
#include "mc/entity/definitions/NavigationWalkDescription.h"
#include "mc/server/commands/CurrentCmdVersion.h"
#include "mc/world/actor/ActorAliasDescription.h"
#include "mc/world/actor/ActorDefinitionDescriptor.h"
#include "mc/world/actor/ActorDefinitionParseStatus.h"
#include "mc/world/actor/ActorPropertiesDescription.h"
#include "mc/world/actor/ActorVersionDescription.h"
#include "mc/world/actor/AnimationScriptsDescription.h"
#include "mc/world/actor/AnimationsDescription.h"
#include "mc/world/actor/IdentifierDescription.h"
#include "mc/world/actor/IsSpawnableDescription.h"
#include "mc/world/actor/IsSummonableDescription.h"
#include "mc/world/actor/RuntimeIdentifierDescription.h"
#include "mc/world/actor/SpawnCategoryDescription.h"
#include "mc/world/persistence/DynamicPropertiesDefinition.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionEvent;
class ActorEventResponseFactory;
class ActorFactory;
class CommonResourceDefinitionMap;
#if defined(LL_PLAT_A)
class DefinitionInstanceGroup;
#endif
class Experiments;
class MinEngineVersion;
class PackLoadContext;
class SemVersion;
namespace cereal { class DynamicValue; }
struct ActorDefinitionAttribute;
struct ActorDocumentDataParams;
// clang-format on

class ActorDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorDefinitionDescriptor                                        mDescription;
    ::IdentifierDescription                                            mIdentifier;
    ::RuntimeIdentifierDescription                                     mRuntimeIdentifier;
    ::IsSpawnableDescription                                           mIsSpawnable;
    ::IsSummonableDescription                                          mIsSummonable;
    ::AnimationsDescription                                            mAnimationsDescription;
    ::AnimationScriptsDescription                                      mAnimationScriptsDescription;
    ::ActorPropertiesDescription                                       mActorPropertiesDescription;
    ::ActorAliasDescription                                            mActorAliasDescription;
    ::SpawnCategoryDescription                                         mSpawnCategoryDescription;
    ::ActorVersionDescription                                          mActorVersionDescription;
    bool                                                               mAttemptOffhandInteractions;
    ::std::vector<::ActorDefinitionAttribute>                          mAttributes;
    ::std::unordered_map<::std::string, ::ActorDefinitionEvent>        mEventHandlers;
    ::std::unordered_map<::std::string, ::ActorDefinitionEvent>        mUpgradeHandlers;
    ::std::shared_ptr<::CommonResourceDefinitionMap>                   mCommonResourceDefinitionMap;
    ::std::string                                                      mRelativeResourceFilepath;
    ::CurrentCmdVersion                                                mCommandVersion;
    ::DynamicPropertiesDefinition                                      mDynamicPropertiesDefinition;
    ::AttackDescription                                                mAttack;
    ::MobEffectChangeDescription                                       mMobEffects;
    ::SharedTypes::v1_26_60::AmphibiousMoveControlComponentDefinition  mAmphibiousMoveControl;
    ::BehaviorTreeDescription                                          mBehavior;
    ::BreakBlocksDescription                                           mBreakBlocks;
    ::BreakDoorAnnotationDescription                                   mBreakDoorAnnotation;
    ::SharedTypes::v1_26_40::BucketableComponentDefinition             mBucketable;
    ::CommandBlockDescription                                          mCommandBlock;
    ::ContainerDescription                                             mContainer;
    ::DwellerDescription                                               mDweller;
    ::SharedTypes::v1_26_60::GenericMoveControlComponentDefinition     mGenericMoveControl;
    ::SharedTypes::v1_26_60::GlideMoveControlComponentDefinition       mGlideMoveControl;
    ::SharedTypes::v1_26_40::HideComponentDefinition                   mHide;
    ::IllagerBeastBlockedDescription                                   mIllagerBeastBlocked;
    ::SharedTypes::v1_26_40::ManagedWanderingTraderComponentDefinition mManagedWanderingTrader;
    ::SharedTypes::v1_26_60::MoveControlBasicComponentDefinition       mMoveControl;
    ::SharedTypes::v1_26_60::MoveControlDolphinComponentDefinition     mDolphinSwimControl;
    ::SharedTypes::v1_26_60::MoveControlFlyComponentDefinition         mFlyControl;
    ::SharedTypes::v1_26_60::MoveControlSkipComponentDefinition        mHopControl;
    ::SharedTypes::v1_26_60::MoveControlHoverComponentDefinition       mHoverControl;
    ::SharedTypes::v1_26_60::MoveControlSwayComponentDefinition        mSwimControl;
    ::NavigationClimbDescription                                       mWallClimberNavigation;
    ::NavigationFloatDescription                                       mFloatNavigation;
    ::NavigationFlyDescription                                         mFlyingNavigation;
    ::NavigationHoverDescription                                       mHoverNavigation;
    ::NavigationGenericDescription                                     mGenericNavigation;
    ::NavigationSwimDescription                                        mWaterboundNavigation;
    ::NavigationWalkDescription                                        mNavigation;
    ::SharedTypes::v1_26_40::PersistentComponentDefinition             mPersistent;
    ::SharedTypes::v1_26_50::PreferredPathComponentDefinition          mPreferredPath;
    ::SharedTypes::v1_26_50::ProjectileComponentDefinition             mProjectile;
    ::SharedTypes::v1_26_60::SlimeMoveControlComponentDefinition       mSlimeMoveControl;
    ::SharedTypes::v1_26_60::StrengthComponentDefinition               mStrength;
    ::SharedTypes::v1_26_60::TrailComponentDefinition                  mTrail;
    ::SharedTypes::v1_26_60::TeleportComponentDefinition               mTeleport;
    ::SharedTypes::v1_21_100::TickWorldDefinition                      mTickWorld;
    ::SharedTypes::v1_26_40::TradeResupplyComponentDefinition          mTradeResupply;
    ::SharedTypes::v1_26_40::TrustComponentDefinition                  mTrust;
    ::SharedTypes::v1_26_60::EconomyTradeableComponentDefinition       mEconomyTradeable;
    ::SharedTypes::v1_26_60::TransformationComponentDefinition         mTransformation;
    ::SharedTypes::v1_26_40::DynamicJumpControlComponentDefinition     mDynamicJumpControl;
    ::SharedTypes::v1_26_40::JumpControlComponentDefinition            mJumpControl;
    ::SharedTypes::v1_26_40::OpenDoorAnnotationComponentDefinition     mOpenDoorAnnotation;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ActorDefinition(::std::string const& id);

#if defined(LL_PLAT_A)
    MCNAPI ::DefinitionInstanceGroup const& getDefinitionGroup() const;
#endif

    MCNAPI ::ActorDefinitionParseStatus parse(
        ::ActorDocumentDataParams    deserializeDataParams,
        ::ActorDefinitionDescriptor& desc,
        ::ActorFactory&              actorFactory,
        ::Experiments const&         experiments,
        ::LogArea                    logArea
    );

    MCNAPI bool parseEntityDescription(
        ::cereal::DynamicValue const& description,
        ::SemVersion const&           formatVersion,
        ::PackLoadContext const&      packLoadContext
    );

#if defined(LL_PLAT_A)
    MCNAPI ~ActorDefinition();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorDefinition();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void parseEvents(
        ::std::unordered_map<::std::string, ::ActorDefinitionEvent>& eventHandlers,
        ::cereal::DynamicValue const&                                root,
        ::MinEngineVersion const&                                    minEngineVersion,
        ::SemVersion const&                                          formatVersion,
        ::ActorEventResponseFactory*                                 responseFactory,
        ::Experiments const&                                         experiments
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& id);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
