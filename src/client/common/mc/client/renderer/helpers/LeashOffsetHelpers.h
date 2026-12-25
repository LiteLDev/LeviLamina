#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorType.h"

// auto generated forward declare list
// clang-format off
class AnimationComponent;
class Vec3;
namespace Bedrock { template <typename T0> class small_vector_base; }
// clang-format on

namespace LeashOffsetHelpers {

// functions
// NOLINTBEGIN
MCNAPI ::Vec3 calcLeashOffset(::Vec3 const& offset, float yRotation);

MCNAPI void getLeashEndPinOffset(
    ::ActorType                           actorType,
    ::AnimationComponent&                 animationComponent,
    float                                 yRotation,
    bool                                  hideHand,
    bool                                  isFirstPerson,
    ::Bedrock::small_vector_base<::Vec3>& output
);
// NOLINTEND

} // namespace LeashOffsetHelpers
