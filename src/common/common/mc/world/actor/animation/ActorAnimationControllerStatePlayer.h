#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/molang/MolangVersion.h"
#endif
#include "mc/world/actor/SkeletalHierarchyIndex.h"
#include "mc/world/actor/animation/ActorAnimationPlayer.h"
#include "mc/world/actor/animation/ActorAnimationType.h"

// auto generated forward declare list
// clang-format off
class ActorAnimationControllerPlayer;
class ActorAnimationControllerState;
#if defined(LL_PLAT_A)
class ActorSkeletalAnimationPtr;
#endif
class AnimationComponent;
class ApplyAnimationContext;
class BoneOrientation;
class ExpressionNode;
class HashedString;
class RenderParams;
namespace Util { struct HashStringHashGreater; }
struct AnimationVisitor;
// clang-format on

class ActorAnimationControllerStatePlayer : public ::ActorAnimationPlayer {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorAnimationControllerPlayer&                        mOwner;
    ::std::shared_ptr<::ActorAnimationControllerState>       mControllerState;
    ::std::vector<::std::shared_ptr<::ActorAnimationPlayer>> mAnimationPlayers;
    float                                                    mStateTime;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void applyToPose(
        ::ApplyAnimationContext const&                                                    applyContext,
        ::RenderParams&                                                                   renderParams,
        ::std::unordered_map<::SkeletalHierarchyIndex, ::std::vector<::BoneOrientation>>& destBoneOrientationsMap,
        float                                                                             blendWeight
    ) /*override*/;

    virtual void resetAnimation() /*override*/;

    virtual void bindParticleEffects(::std::unordered_map<::HashedString, ::HashedString> const&) /*override*/;

    virtual void bindSoundEffects(::std::unordered_map<::HashedString, ::std::string> const&) /*override*/;

    virtual bool hasAnimationFinished() const /*override*/;

    virtual ::std::shared_ptr<::ActorAnimationPlayer> findAnimation(::HashedString const& friendlyName) /*override*/;

    virtual ::ActorAnimationType getAnimationType() const /*override*/;

    virtual ::HashedString const& getRawName() const /*override*/;

    virtual void visit(::AnimationVisitor&& dispatcher) /*override*/;

    virtual ~ActorAnimationControllerStatePlayer() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ActorAnimationControllerStatePlayer(
        ::HashedString const&                                      friendlyName,
        ::ActorAnimationControllerPlayer&                          owner,
        ::std::shared_ptr<::ActorAnimationControllerState>         animationControllerState,
        ::AnimationComponent&                                      animationComponent,
        ::ExpressionNode const&                                    blendExpression,
        ::std::set<::HashedString, ::Util::HashStringHashGreater>& animationControllerNameStack
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addAnimation(
        ::AnimationComponent&       animationComponent,
        ::HashedString const&       friendlyName,
        ::ActorSkeletalAnimationPtr animation
    );

    MCNAPI void addTransition(
        ::std::string const&  stateName,
        ::std::string const&  expression,
        ::MolangVersion const molangVersion,
        bool                  createEvenIfAlreadyExists
    );

    MCNAPI bool allAnimationsFinished() const;

    MCNAPI bool anyAnimationsFinished() const;

    MCNAPI float getStateTime() const;

    MCNAPI void setBlendTransitionTime(float time);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ActorAnimationControllerStatePlayer(
        ::HashedString const&                                      friendlyName,
        ::ActorAnimationControllerPlayer&                          owner,
        ::std::shared_ptr<::ActorAnimationControllerState>         animationControllerState,
        ::AnimationComponent&                                      animationComponent,
        ::ExpressionNode const&                                    blendExpression,
        ::std::set<::HashedString, ::Util::HashStringHashGreater>& animationControllerNameStack
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorAnimationControllerStatePlayer& operator=(ActorAnimationControllerStatePlayer const&);
    ActorAnimationControllerStatePlayer();
    ActorAnimationControllerStatePlayer(ActorAnimationControllerStatePlayer const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::HashedString const&                                      friendlyName,
        ::ActorAnimationControllerPlayer&                          owner,
        ::std::shared_ptr<::ActorAnimationControllerState>         animationControllerState,
        ::AnimationComponent&                                      animationComponent,
        ::ExpressionNode const&                                    blendExpression,
        ::std::set<::HashedString, ::Util::HashStringHashGreater>& animationControllerNameStack
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $applyToPose(
        ::ApplyAnimationContext const&                                                    applyContext,
        ::RenderParams&                                                                   renderParams,
        ::std::unordered_map<::SkeletalHierarchyIndex, ::std::vector<::BoneOrientation>>& destBoneOrientationsMap,
        float                                                                             blendWeight
    );

    MCNAPI void $resetAnimation();

    MCNAPI void $bindParticleEffects(::std::unordered_map<::HashedString, ::HashedString> const&);

    MCNAPI void $bindSoundEffects(::std::unordered_map<::HashedString, ::std::string> const&);

    MCNAPI bool $hasAnimationFinished() const;

    MCNAPI ::std::shared_ptr<::ActorAnimationPlayer> $findAnimation(::HashedString const& friendlyName);

    MCNAPI ::ActorAnimationType $getAnimationType() const;

    MCNAPI ::HashedString const& $getRawName() const;

    MCNAPI void $visit(::AnimationVisitor&& dispatcher);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
