#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/common/SubClientId.h"
#endif
#include "mc/deps/core/string/HashedString.h"
#if !defined(LL_PLAT_S)
#include "mc/molang/MolangVersion.h"
#endif
#include "mc/util/MolangVariableMap.h"
#include "mc/world/actor/RenderParams.h"
#include "mc/world/actor/SkeletalHierarchyIndex.h"
#include "mc/world/actor/animation/AnimationComponentGroupType.h"
#include "mc/world/actor/animation/AnimationComponentID.h"
#if !defined(LL_PLAT_S)
#include "mc/world/actor/animation/AttachableSlotIndex.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
class ActorAnimationControllerInfo;
#if !defined(LL_PLAT_S)
class ActorAnimationControllerPlayer;
#endif
class ActorAnimationControllerStatePlayer;
class ActorAnimationPlayer;
class ActorRenderData;
#if !defined(LL_PLAT_S)
class ActorSkeletalAnimationPtr;
#endif
class ApplyAnimationContext;
class BoneOrientation;
class ClientAnimationComponent;
class CommonResourceDefinitionMap;
class ExpressionNode;
class Matrix;
class ModelPartLocator;
namespace Util { struct HashStringHashGreater; }
namespace brstd { template <typename T0, typename T1> class function_ref; }
struct AnimationComponentArguments;
#if !defined(LL_PLAT_S)
struct ApplyAnimationCache;
#endif
// clang-format on

class AnimationComponent {
public:
    // AnimationComponent inner types declare
    // clang-format off
    struct ChildAnimationComponentInfo;
    // clang-format on

    // AnimationComponent inner types define
    struct ChildAnimationComponentInfo {
    public:
        // member variables
        // NOLINTBEGIN
        void const*                             mChildObjectKey;
        ::MolangVariableMap                     mMolangVariableMap;
        ::std::shared_ptr<::AnimationComponent> mChildAnimationComponent;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ::std::shared_ptr<::AnimationComponent>&
        getAnimationComponent(::Actor& owner, ::SubClientId subClientId, ::AttachableSlotIndex attachableIndex);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::ActorAnimationControllerStatePlayer>         mCurrentAnimationControllerStatePlayer;
    ::std::vector<::std::shared_ptr<::ActorAnimationPlayer>>         mComponentAnimationPlayers;
    ::std::vector<::std::shared_ptr<::ActorAnimationControllerInfo>> mOwnedAnimationControllers;
    ::std::unordered_map<::HashedString, ::ModelPartLocator>         mModelPartLocators;
    ::RenderParams                                                   mRenderParams;
    ::std::shared_ptr<::ActorAnimationPlayer>                        mPlaySingleAnimation;
    void*                                                            mModelRenderControllerCacheWasBuiltFrom;
    ::std::weak_ptr<::CommonResourceDefinitionMap>                   mCommonResourceDefinitionMap;
    ::std::unordered_map<::HashedString, ::HashedString> const*      mParticleEffectMap;
    ::std::function<void(::ActorAnimationPlayer&)>                   mAnimationComponentInitFunction;
    ::std::vector<::AnimationComponent::ChildAnimationComponentInfo> mChildAnimationComponents;
    ::std::unordered_map<::SkeletalHierarchyIndex, ::std::vector<::BoneOrientation>> mBoneOrientations;
    bool                                                                             mAnimationComponentInitialized;
    ::AnimationComponentGroupType                                                    mAnimationComponentGroupType;
    ::AnimationComponentID                                                           mOwnerUUID;
    int64                                                                            mLastUpdateFrame;
    uint64                                                                           mLastReloadInitTimeStampClient;
    bool                                                                             mApplyAnimations;
    bool mNeedToUpdateQueryableBoneOrientations;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AnimationComponent();

    virtual ::ClientAnimationComponent* tryGetClient();

#if !defined(LL_PLAT_A)
    virtual void visitApplyContext(
        ::brstd::function_ref<void(::ApplyAnimationContext const&) const, void(::ApplyAnimationContext const&)> visitor
    ) const;
#endif

#if defined(LL_PLAT_A)
    virtual void visitApplyContext(
        ::brstd::function_ref<void(::ApplyAnimationContext const&) const, void(::ApplyAnimationContext const&)> visitor
    ) const;
#endif

    virtual void
    initializeClientAnimationComponent(::std::function<void(::ActorAnimationPlayer&)> animationComponentInitFunction);

    virtual void ensureClientAnimationComponentIsInitialized();

    virtual void setDirty();

    virtual void updateQueryableGeometryBoneOrientations();

    virtual ::Matrix const* getQueryableBoneOrientation(uint64 boneNameHash) const;

    virtual ::gsl::span<::SkeletalHierarchyIndex const> getSkeletalHierarchiesToProcess() const;

    virtual float _getActorRenderDeltaTime(::ActorRenderData const& data) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit AnimationComponent(::AnimationComponentArguments&& args);

    MCNAPI void _addAnimationToStatePlayer(
        ::HashedString const&                                    friendlyName,
        ::std::shared_ptr<::ActorAnimationControllerStatePlayer> player
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::RenderParams& _prepRenderParamsForActor(::Actor& actor);

#if defined(LL_PLAT_A)
    MCNAPI void applyAnimations(bool setDefaultPose);
#endif

    MCNAPI ::std::shared_ptr<::ActorAnimationPlayer> createAnimationPlayer(
        ::HashedString const&                                      friendlyName,
        ::ExpressionNode const&                                    blendExpression,
        ::std::set<::HashedString, ::Util::HashStringHashGreater>& animationControllerNameStack
    );

#if defined(LL_PLAT_C)
    MCNAPI ::std::shared_ptr<::ActorAnimationControllerStatePlayer> editGlobalAnimationData(
        ::HashedString const& friendlyName,
        float                 blendOutTime,
        ::std::string const&  stopExpression,
        ::MolangVersion       stopExpressionVersion,
        ::std::string const&  nextStateName,
        ::std::string const&  runtimeController
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::ActorAnimationControllerStatePlayer> editGlobalAnimationData(
        ::HashedString const& friendlyName,
        float                 blendOutTime,
        ::std::string const&  stopExpression,
        ::MolangVersion const stopExpressionVersion,
        ::std::string const&  nextStateName,
        ::std::string const&  runtimeController
    );
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::ActorAnimationPlayer> findAnimation(
        ::HashedString const& rawAnimationName
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI int findBoneMapping(::SkeletalHierarchyIndex skeletalHierarchyIndex, ::HashedString const& boneName) const;

    MCNAPI void forceNextUpdateToApplyAnimations();

    MCNAPI ::std::unordered_map<::SkeletalHierarchyIndex, ::std::vector<::BoneOrientation>>& getAllBoneOrientations();

    MCNAPI ::std::function<void(::ActorAnimationPlayer&)> const& getAnimationComponentInitFunction() const;

    MCNAPI ::AnimationComponentGroupType getAnimationComponentType() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::ActorAnimationControllerPlayer> getAnimationControllerPlayer(
        ::HashedString const& destControllerName,
        bool                  createIfMissing
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::BoneOrientation>*
    getBoneOrientations(::SkeletalHierarchyIndex skeletalHierarchyIndex, bool missingIsOkay);

    MCNAPI ::std::vector<::AnimationComponent::ChildAnimationComponentInfo>& getChildAnimationComponents();

    MCNAPI ::std::weak_ptr<::CommonResourceDefinitionMap> getCommonResourceDefinitionMap();

    MCNAPI ::std::shared_ptr<::ActorAnimationControllerStatePlayer> const
    getCurrentAnimationControllerStatePlayer() const;

    MCNAPI uint64 getLastReloadInitTimeStampClient() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ModelPartLocator* getLocator(::HashedString const& locatorNameHash);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ModelPartLocator* getLocator(uint64 const& locatorNameHash);

    MCNAPI ::std::unordered_map<::HashedString, ::ModelPartLocator>& getLocators();
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) float getRegisteredAnimationLength(::std::string const& friendlyName) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::RenderParams& getRenderParams();

    MCNAPI bool haveInitializedScriptsRun() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void initInstanceSpecificAnimationData(::MolangVariableMap* variableMap);
#endif

    MCNAPI void initializeServerAnimationComponent(
        ::Actor&                                         actor,
        ::std::shared_ptr<::CommonResourceDefinitionMap> animationResourceDefinition,
        ::std::function<void(::ActorAnimationPlayer&)>   animationComponentInitFunction
    );

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isAnimationRegistered(::HashedString const& friendlyName) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isInitialized() const;

    MCNAPI uint64 numSkeletalHierarchies() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::shared_ptr<::ActorAnimationControllerStatePlayer> playAnimation(
        ::HashedString const& friendlyName,
        ::HashedString const& owningStateName,
        ::std::string const&  runtimeController
    );
#endif

    MCNAPI void serverUpdate(::Actor& actor);

#if defined(LL_PLAT_A)
    MCNAPI void setCurrentAnimationControllerStatePlayer(
        ::std::shared_ptr<::ActorAnimationControllerStatePlayer> const statePlayer
    );

    MCNAPI void setInitializedScriptsRun(bool);

    MCNAPI void setLastReloadInitTimeStampClient(uint64 lastReloadInitTimeStamp);

    MCNAPI void setShouldApplyAnimations(bool shouldAnimate);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setupDeltaTimeAndLifeTimeParams(bool incrementLifetime);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool shouldReloadBasedOnLastReloadInitTimeStamp() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool tryRegisterAnimation(::HashedString const& friendlyName, ::ActorSkeletalAnimationPtr animation);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool usesLastReloadInitTimeStampClient() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit AnimationComponent(::AnimationComponentArguments&& args);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnimationComponent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::ApplyAnimationCache createBase(::Actor const* actor);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static uint64 getReloadTimeStampClient();

    MCNAPI static void incrementCurrentClientFrameIndex();

    MCNAPI static void incrementCurrentServerFrameIndex();

    MCNAPI static uint64 incrementReloadTimeStampClient();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::atomic<int64>& mClientFrameIndex();

    MCNAPI static ::std::atomic<int64>& mReloadTimeStampClient();

    MCNAPI static ::std::atomic<int64>& mServerFrameIndex();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::AnimationComponentArguments&& args);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ClientAnimationComponent* $tryGetClient();

#if !defined(LL_PLAT_A)
    MCNAPI void $visitApplyContext(
        ::brstd::function_ref<void(::ApplyAnimationContext const&) const, void(::ApplyAnimationContext const&)> visitor
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $visitApplyContext(
        ::brstd::function_ref<void(::ApplyAnimationContext const&) const, void(::ApplyAnimationContext const&)> visitor
    ) const;
#endif

    MCNAPI void
    $initializeClientAnimationComponent(::std::function<void(::ActorAnimationPlayer&)> animationComponentInitFunction);

    MCNAPI void $ensureClientAnimationComponentIsInitialized();

    MCNAPI void $setDirty();

    MCNAPI void $updateQueryableGeometryBoneOrientations();

    MCNAPI ::Matrix const* $getQueryableBoneOrientation(uint64 boneNameHash) const;

    MCNAPI ::gsl::span<::SkeletalHierarchyIndex const> $getSkeletalHierarchiesToProcess() const;

    MCNAPI float $_getActorRenderDeltaTime(::ActorRenderData const& data) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
