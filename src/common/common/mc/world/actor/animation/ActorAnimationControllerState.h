#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#if defined(LL_PLAT_A)
#include "mc/molang/MolangVersion.h"
#endif
#include "mc/world/actor/animation/ActorAnimationBase.h"

// auto generated forward declare list
// clang-format off
class ActorAnimationControllerStateTransition;
class ActorAnimationEvent;
class ActorParticleEffect;
class ActorSoundEffect;
class AnimationValueCurveKeyFrame;
class ExpressionNode;
class StateAnimationVariable;
// clang-format on

class ActorAnimationControllerState : public ::ActorAnimationBase {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                                               mName;
    ::std::vector<::StateAnimationVariable>                      mVariables;
    ::std::vector<::std::pair<::HashedString, ::ExpressionNode>> mAnimations;
    ::std::vector<::ActorParticleEffect>                         mParticleEffects;
    ::std::vector<::ActorAnimationEvent>                         mEvents[2];
    ::std::vector<::ActorAnimationControllerStateTransition>     mTransitions;
    ::std::vector<::ActorSoundEffect>                            mSoundEffects;
    bool                                                         mBlendViaShortestPath;
    ::std::vector<::AnimationValueCurveKeyFrame>                 mBlendTransitionKeyFrames;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void addTransition(
        ::std::string const&  stateName,
        ::std::string const&  expression,
        ::MolangVersion const molangVersion,
        bool                  createEvenIfAlreadyExists
    );

    MCNAPI void setBlendTransitionTime(float time);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ActorAnimationControllerState(::HashedString const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorAnimationControllerState();
    // NOLINTEND
};
