#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
struct WaterlilyBlockFlag;
template <typename T0> struct InsideBlockWithPosComponent;
// clang-format on

namespace InsideWaterlilyBlockSystemImpl {

// functions
// NOLINTBEGIN
MCNAPI void tickDestroyWaterlily(
    ::InsideBlockWithPosComponent<::WaterlilyBlockFlag> const& insideWaterlilyBlockComponent,
    ::ActorOwnerComponent&                                     actorOwnerComponent
);
// NOLINTEND

} // namespace InsideWaterlilyBlockSystemImpl
