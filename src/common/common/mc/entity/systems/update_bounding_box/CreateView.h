#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct AABBShapeComponent;
struct ActorDataBoundingBoxComponent;
struct ActorDataDirtyFlagsComponent;
struct DepenetrationComponent;
struct MinecartFlagComponent;
struct OffsetsComponent;
struct PlayerComponent;
struct ShouldUpdateBoundingBoxRequestComponent;
struct ShulkerFlagComponent;
template <typename T0, typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class StrictExecutionContext;
template <typename... T0> struct AddRemove;
template <typename... T0> struct EntityFactoryT;
template <typename... T0> struct Filter;
template <typename... T0> struct GlobalRead;
template <typename... T0> struct GlobalWrite;
template <typename... T0> struct Read;
template <typename... T0> struct Write;
// clang-format on

namespace UpdateBoundingBox {

struct CreateView {
public:
    // member variables
    // NOLINTBEGIN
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
        ::EntityFactoryT<>>& mContext;
    // NOLINTEND
};

} // namespace UpdateBoundingBox
