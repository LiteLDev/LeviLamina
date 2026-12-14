#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CollisionBoxComponent;
class StrictEntityContext;
class Vec2;
namespace UpdateBoundingBox { struct SetSizeArgs; }
namespace UpdateBoundingBox { struct SystemParams; }
struct AABBRelativeSizeUpdateComponent;
struct AABBShapeComponent;
struct ActorDataBoundingBoxComponent;
struct ActorDataDirtyFlagsComponent;
struct ActorDataFlagComponent;
#if !defined(LL_PLAT_A)
struct CustomSizeUpdateComponent;
#endif
struct DepenetrationComponent;
struct IsHorizontalPoseFlagComponent;
struct OffsetsComponent;
struct ShouldUpdateBoundingBoxRequestComponent;
struct StateVectorComponent;
struct SynchedActorDataComponent;
template <typename T0> class Optional;
template <typename T0> class optional_ref;
template <typename... T0> class EntityModifier;
// clang-format on

namespace UpdateBoundingBox {

// functions
// NOLINTBEGIN
MCNAPI void baseSetSize(::Vec2 const& size, ::UpdateBoundingBox::SetSizeArgs& args);

MCNAPI void onAABBRelativeSizeChanged(
    ::AABBRelativeSizeUpdateComponent const& relative,
    ::AABBShapeComponent const&              aabb,
    ::OffsetsComponent&                      offsets
);

#if !defined(LL_PLAT_A)
MCNAPI void onCustomSizeChanged(
    ::CustomSizeUpdateComponent const& custom,
    ::AABBShapeComponent const&        aabb,
    ::OffsetsComponent&                offsets
);
#endif

MCNAPI void onMinecartSizeChanged(
    ::StateVectorComponent const& stateVector,
    ::AABBShapeComponent&         aabb,
    ::OffsetsComponent&           offsets
);

MCNAPI void onShulkerSizeChanged(
    ::SynchedActorDataComponent const& data,
    ::AABBShapeComponent const&        aabb,
    ::OffsetsComponent&                offsets
);

MCNAPI void singleTickOnSizeChanged(::StrictEntityContext const& entity, ::UpdateBoundingBox::SystemParams& args);

MCNAPI void tickImpl(::UpdateBoundingBox::SystemParams& args);

MCNAPI void transformPlayerSizeRequest(
    ::ShouldUpdateBoundingBoxRequestComponent&        request,
    ::CollisionBoxComponent const&                    collisionBox,
    ::Optional<::IsHorizontalPoseFlagComponent const> isHorizontal,
    ::ActorDataFlagComponent const&                   data,
    float                                             sneakHeight
);

MCNAPI void visitCommonSetSize(
    ::StrictEntityContext const&                                       entity,
    ::ShouldUpdateBoundingBoxRequestComponent const&                   request,
    ::StateVectorComponent const&                                      stateVector,
    ::ActorDataDirtyFlagsComponent&                                    actorDataDirtyFlags,
    ::ActorDataBoundingBoxComponent&                                   actorData,
    ::AABBShapeComponent&                                              aabbShape,
    ::DepenetrationComponent&                                          depenetration,
    ::optional_ref<::CollisionBoxComponent const>                      collisionBox,
    ::EntityModifier<::ShouldUpdateBoundingBoxRequestComponent> const& modifier
);
// NOLINTEND

} // namespace UpdateBoundingBox
