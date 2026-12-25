#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/function_ref.h"

// auto generated forward declare list
// clang-format off
class ActorAnimationControllerPlayer;
class ActorAnimationControllerStatePlayer;
class ActorAnimationPlayer;
class ActorSkeletalAnimationPlayer;
// clang-format on

struct AnimationVisitor {
public:
    // member variables
    // NOLINTBEGIN
    ::brstd::function_ref<void(::ActorAnimationPlayer&)>                mBase;
    ::brstd::function_ref<void(::ActorSkeletalAnimationPlayer&)>        mSkeletal;
    ::brstd::function_ref<void(::ActorAnimationControllerPlayer&)>      mController;
    ::brstd::function_ref<void(::ActorAnimationControllerStatePlayer&)> mControllerState;
    // NOLINTEND
};
