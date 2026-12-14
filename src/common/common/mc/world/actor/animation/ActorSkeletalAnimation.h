#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/util/molang/ExpressionNode.h"
#include "mc/world/actor/animation/AnimationLoopMode.h"

// auto generated forward declare list
// clang-format off
class ActorAnimationEvent;
class ActorParticleEffectEvent;
class ActorSoundEffectEvent;
class BoneAnimation;
#if defined(LL_PLAT_A)
class RenderParams;
#endif
// clang-format on

class ActorSkeletalAnimation {
public:
    // ActorSkeletalAnimation inner types declare
    // clang-format off
    struct Expressions;
    // clang-format on

    // ActorSkeletalAnimation inner types define
    struct Expressions {
    public:
        // member variables
        // NOLINTBEGIN
        ::ExpressionNode& mBlendWeight;
        ::ExpressionNode& mStartDelayExpr;
        ::ExpressionNode& mLoopDelayExpr;
        ::ExpressionNode& mAnimTimeUpdate;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Expressions& operator=(Expressions const&);
        Expressions();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                            mName;
    float                                     mAnimationLength;
    ::AnimationLoopMode                       mLoopMode;
    bool                                      mOverridePreviousAnimation;
    ::ExpressionNode                          mBlendWeight;
    ::ExpressionNode                          mStartDelayExpr;
    ::ExpressionNode                          mLoopDelayExpr;
    ::ExpressionNode                          mAnimTimeUpdate;
    ::std::vector<::BoneAnimation>            mBoneAnimations;
    ::std::vector<::ActorParticleEffectEvent> mParticleEffectEvents;
    ::std::vector<::ActorSoundEffectEvent>    mSoundEffectEvents;
    ::std::vector<::ActorAnimationEvent>      mEvents;
    ::std::string                             mSourceFilePathWithExtension;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::BoneAnimation& addBoneAnimation(::std::string const& name);

    MCNAPI float calcLoopDelay(::RenderParams& renderParams) const;

    MCNAPI float calcStartDelay(::RenderParams& renderParams) const;

    MCNAPI float getAnimationLength() const;

    MCNAPI ::std::vector<::BoneAnimation> const& getBoneAnimations() const;

    MCNAPI ::std::vector<::ActorParticleEffectEvent> const& getParticleEffectEvents() const;

    MCNAPI ::std::vector<::ActorSoundEffectEvent> const& getSoundEffectEvents() const;

    MCNAPI ::AnimationLoopMode loopMode() const;

    MCNAPI ~ActorSkeletalAnimation();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorSkeletalAnimation(::std::string const&, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorSkeletalAnimation();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
