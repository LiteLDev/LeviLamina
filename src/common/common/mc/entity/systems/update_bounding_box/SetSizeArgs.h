#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CollisionBoxComponent;
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorDataBoundingBoxComponent;
struct ActorDataDirtyFlagsComponent;
struct DepenetrationComponent;
struct ShouldUpdateBoundingBoxRequestComponent;
struct StateVectorComponent;
template <typename T0> class optional_ref;
template <typename... T0> class EntityModifier;
// clang-format on

namespace UpdateBoundingBox {

struct SetSizeArgs {
public:
    // member variables
    // NOLINTBEGIN
    ::StrictEntityContext const&                                       mContext;
    ::StateVectorComponent const&                                      mStateVectorComponent;
    ::ActorDataDirtyFlagsComponent&                                    mActorDataDirtyFlags;
    ::ActorDataBoundingBoxComponent&                                   mActorDataBoundingBoxComponent;
    ::AABBShapeComponent&                                              mAabbComponent;
    ::DepenetrationComponent&                                          mDepenetration;
    ::optional_ref<::CollisionBoxComponent const>&                     mCollisionBox;
    ::EntityModifier<::ShouldUpdateBoundingBoxRequestComponent> const& mModifier;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SetSizeArgs& operator=(SetSizeArgs const&);
    SetSizeArgs();
#endif
    // NOLINTEND
};

} // namespace UpdateBoundingBox
