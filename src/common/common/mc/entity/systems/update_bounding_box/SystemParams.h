#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/ViewT.h"
#include "mc/deps/ecs/strict/EntityModifier.h"

// auto generated forward declare list
// clang-format off
class CollisionBoxComponent;
class StrictEntityContext;
struct AABBRelativeSizeUpdateComponent;
struct AABBShapeComponent;
struct AbsoluteSizeUpdateComponent;
struct ActorDataBoundingBoxComponent;
struct ActorDataDirtyFlagsComponent;
struct ActorDataFlagComponent;
struct CustomSizeUpdateComponent;
struct DepenetrationComponent;
struct IsHorizontalPoseFlagComponent;
struct MinecartFlagComponent;
struct NeverChangesSizeFlagComponent;
struct OffsetsComponent;
struct PlayerComponent;
struct ShouldUpdateBoundingBoxRequestComponent;
struct ShulkerFlagComponent;
struct StateVectorComponent;
struct SynchedActorDataComponent;
template <typename T0, typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class StrictExecutionContext;
template <typename T0> class Optional;
template <typename... T0> struct AddRemove;
template <typename... T0> struct EntityFactoryT;
template <typename... T0> struct Filter;
template <typename... T0> struct GlobalRead;
template <typename... T0> struct GlobalWrite;
template <typename... T0> struct Include;
template <typename... T0> struct Read;
template <typename... T0> struct Write;
// clang-format on

namespace UpdateBoundingBox {

struct SystemParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ViewT<::StrictEntityContext, ::Include<::ShouldUpdateBoundingBoxRequestComponent>> mAnyView;
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::ShouldUpdateBoundingBoxRequestComponent, ::NeverChangesSizeFlagComponent>>
        mExcludeView;
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::PlayerComponent>,
        ::ShouldUpdateBoundingBoxRequestComponent,
        ::CollisionBoxComponent const,
        ::Optional<::IsHorizontalPoseFlagComponent const>,
        ::ActorDataFlagComponent const>
        mPlayerView;
    ::ViewT<
        ::StrictEntityContext,
        ::ShouldUpdateBoundingBoxRequestComponent const,
        ::StateVectorComponent const,
        ::ActorDataDirtyFlagsComponent,
        ::ActorDataBoundingBoxComponent,
        ::AABBShapeComponent,
        ::DepenetrationComponent,
        ::Optional<::CollisionBoxComponent const>>
        mAllView;
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::ShouldUpdateBoundingBoxRequestComponent>,
        ::AABBRelativeSizeUpdateComponent const,
        ::AABBShapeComponent const,
        ::OffsetsComponent>
        mAabbRelativeView;
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::ShouldUpdateBoundingBoxRequestComponent>,
        ::AbsoluteSizeUpdateComponent const,
        ::OffsetsComponent>
        mAbsoluteView;
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::ShouldUpdateBoundingBoxRequestComponent, ::ShulkerFlagComponent>,
        ::SynchedActorDataComponent const,
        ::AABBShapeComponent const,
        ::OffsetsComponent>
        mShulkerView;
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::ShouldUpdateBoundingBoxRequestComponent, ::MinecartFlagComponent>,
        ::StateVectorComponent const,
        ::AABBShapeComponent,
        ::OffsetsComponent>
        mMinecartsView;
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::ShouldUpdateBoundingBoxRequestComponent>,
        ::CustomSizeUpdateComponent const,
        ::AABBShapeComponent const,
        ::OffsetsComponent>
                                                                mCustomView;
    ::EntityModifier<::ShouldUpdateBoundingBoxRequestComponent> mModifier;
    float                                                       mSneakHeight;
    bool                                                        mIsClientSide;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SystemParams(
        ::StrictExecutionContext<
            ::Filter<::PlayerComponent, ::MinecartFlagComponent, ::ShulkerFlagComponent>,
            ::Read<>,
            ::Write<
                ::AABBShapeComponent,
                ::ActorDataBoundingBoxComponent,
                ::ActorDataDirtyFlagsComponent,
                ::DepenetrationComponent,
                ::OffsetsComponent>,
            ::AddRemove<::ShouldUpdateBoundingBoxRequestComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& c,
        float                    sneakHeight,
        bool                     isClientSide
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SystemParams();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::StrictExecutionContext<
            ::Filter<::PlayerComponent, ::MinecartFlagComponent, ::ShulkerFlagComponent>,
            ::Read<>,
            ::Write<
                ::AABBShapeComponent,
                ::ActorDataBoundingBoxComponent,
                ::ActorDataDirtyFlagsComponent,
                ::DepenetrationComponent,
                ::OffsetsComponent>,
            ::AddRemove<::ShouldUpdateBoundingBoxRequestComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& c,
        float                    sneakHeight,
        bool                     isClientSide
    );
    // NOLINTEND
};

} // namespace UpdateBoundingBox
