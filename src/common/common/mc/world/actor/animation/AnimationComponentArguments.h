#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/animation/AnimationComponentGroupType.h"

// auto generated forward declare list
// clang-format off
class AnimationComponentID;
// clang-format on

struct AnimationComponentArguments {
public:
    // member variables
    // NOLINTBEGIN
    ::AnimationComponentGroupType mAnimationComponentGroup;
    ::AnimationComponentID const& mOwnerUUID;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AnimationComponentArguments& operator=(AnimationComponentArguments const&);
    AnimationComponentArguments();
#endif
    // NOLINTEND
};
