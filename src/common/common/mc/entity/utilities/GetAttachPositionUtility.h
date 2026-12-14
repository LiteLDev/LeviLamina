#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorLocation.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
class Vec3;
struct AABBShapeComponent;
#if defined(LL_PLAT_A)
struct ActorHeadRotationComponent;
#endif
struct ActorRotationComponent;
struct GetAttachPositionViews;
struct OffsetsComponent;
struct PassengerRenderingRidingOffsetComponent;
#if defined(LL_PLAT_A)
struct StateVectorComponent;
#endif
struct VanillaOffsetComponent;
template <typename T0> class optional_ref;
// clang-format on

namespace GetAttachPositionUtility {

// functions
// NOLINTBEGIN
MCNAPI ::Vec3 _getBaseAttachPoint(
    ::SharedTypes::Legacy::ActorLocation                            location,
    ::Vec3 const&                                                   interpolatedPosition,
    ::AABBShapeComponent const&                                     aabbShapeComponent,
    ::ActorRotationComponent const&                                 actorRotationComponent,
    ::OffsetsComponent const&                                       offsetsComponent,
    ::optional_ref<::PassengerRenderingRidingOffsetComponent const> ridingOffset,
    ::optional_ref<::VanillaOffsetComponent const>                  vanillaOffsetComponent,
    float                                                           actorHeadRotation,
    float                                                           alpha
);

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::Vec3> getAttachPosition(
    ::StrictEntityContext const&         entity,
    ::GetAttachPositionViews const&      views,
    ::SharedTypes::Legacy::ActorLocation location,
    ::Vec3 const&                        interpolatedPosition
);

MCNAPI ::Vec3 getPassengerAttachPos(
    ::StrictEntityContext const&         entity,
    ::GetAttachPositionViews const&      views,
    ::SharedTypes::Legacy::ActorLocation location,
    float                                alpha
);

#if defined(LL_PLAT_A)
MCNAPI ::Vec3 getNonPassengerAttachPos(
    ::StateVectorComponent const&                      stateVector,
    ::optional_ref<::ActorHeadRotationComponent const> headRotation,
    ::AABBShapeComponent const&                        aabbShape,
    ::ActorRotationComponent const&                    actorRotation,
    ::OffsetsComponent const&                          offsets,
    ::optional_ref<::VanillaOffsetComponent const>     vanillaOffset,
    ::SharedTypes::Legacy::ActorLocation               location,
    float                                              alpha
);

MCNAPI ::std::optional<::Vec3> tryGetPassengerAttachPos(
    ::StrictEntityContext const&         entity,
    ::GetAttachPositionViews const&      views,
    ::SharedTypes::Legacy::ActorLocation location,
    float                                alpha
);
#endif
// NOLINTEND

} // namespace GetAttachPositionUtility
