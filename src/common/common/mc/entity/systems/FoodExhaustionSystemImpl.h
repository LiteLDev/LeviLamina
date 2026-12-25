#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/EntityId.h"
#endif
#include "mc/deps/ecs/ViewT.h"
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/details/EntityViewer.h"
#endif
#include "mc/deps/ecs/strict/EntityModifier.h"
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/strict/EntityModifierBase.h"
#include "mc/deps/ecs/strict/Global.h"
#endif
#include "mc/deps/ecs/strict/OptionalGlobal.h"
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/systems/ISystem.h"
#endif
#include "mc/deps/ecs/systems/ITickingSystem.h"
#include "mc/entity/utilities/GetAttachPositionViews.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorDataFlagComponent;
struct ActorGameTypeComponent;
struct ActorMovementTickNeededComponent;
struct ActorRotationComponent;
struct AttributeRequestComponent;
struct CamelFlagComponent;
struct DimensionTypeComponent;
struct ExhaustionComponent;
struct ExternalDataComponent;
struct HorseFlagComponent;
struct LocalConstBlockSourceFactoryComponent;
struct MobBodyRotationComponent;
struct MobFlagComponent;
struct OffsetsComponent;
struct OnGroundFlagComponent;
struct ParrotFlagComponent;
struct PassengerComponent;
struct PassengerRenderingRidingOffsetComponent;
struct PlayerComponent;
struct RenderRotationComponent;
struct ServerPlayerCurrentMovementComponent;
struct StandAnimationComponent;
struct StateVectorComponent;
struct VanillaOffsetComponent;
struct VehicleComponent;
struct WasInWaterFlagComponent;
template <typename T0, typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class StrictExecutionContext;
template <typename T0> class Optional;
template <typename... T0> struct AddRemove;
template <typename... T0> struct EntityFactoryT;
template <typename... T0> struct Exclude;
template <typename... T0> struct Filter;
template <typename... T0> struct GlobalRead;
template <typename... T0> struct GlobalWrite;
template <typename... T0> struct Include;
template <typename... T0> struct Read;
template <typename... T0> struct Write;
// clang-format on

namespace FoodExhaustionSystemImpl {

struct FoodExhaustionSystemImpl : public ::ITickingSystem {
public:
    // FoodExhaustionSystemImpl inner types declare
    // clang-format off
    struct Views;
    // clang-format on

    // FoodExhaustionSystemImpl inner types define
    struct Views {
    public:
        // member variables
        // NOLINTBEGIN
        ::ViewT<
            ::StrictEntityContext,
            ::Exclude<::PassengerComponent>,
            ::Include<::ActorMovementTickNeededComponent, ::PlayerComponent>,
            ::Optional<::OnGroundFlagComponent const>,
            ::Optional<::WasInWaterFlagComponent const>,
            ::ExhaustionComponent const,
            ::ActorGameTypeComponent const,
            ::ServerPlayerCurrentMovementComponent const,
            ::StateVectorComponent const,
            ::ActorDataFlagComponent const>
                                                                        mView;
        ::OptionalGlobal<::ExternalDataComponent const>                 mExternalData;
        ::GetAttachPositionViews                                        mAttachPos;
        ::ViewT<::StrictEntityContext, ::DimensionTypeComponent const>  mDimensionType;
        ::OptionalGlobal<::LocalConstBlockSourceFactoryComponent const> mBlockSourceFactory;
        ::EntityModifier<::AttributeRequestComponent>                   mModifier;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Views(
            ::StrictExecutionContext<
                ::Filter<
                    ::ActorMovementTickNeededComponent,
                    ::PassengerComponent,
                    ::PlayerComponent,
                    ::HorseFlagComponent,
                    ::MobFlagComponent,
                    ::ParrotFlagComponent,
                    ::VehicleComponent,
                    ::CamelFlagComponent>,
                ::Read<
                    ::DimensionTypeComponent,
                    ::ExhaustionComponent,
                    ::OnGroundFlagComponent,
                    ::ActorGameTypeComponent,
                    ::ServerPlayerCurrentMovementComponent,
                    ::StateVectorComponent,
                    ::ActorDataFlagComponent,
                    ::WasInWaterFlagComponent,
                    ::ActorRotationComponent,
                    ::MobBodyRotationComponent,
                    ::PassengerComponent,
                    ::RenderRotationComponent,
                    ::StandAnimationComponent,
                    ::AABBShapeComponent,
                    ::OffsetsComponent,
                    ::VanillaOffsetComponent,
                    ::PassengerRenderingRidingOffsetComponent>,
                ::Write<>,
                ::AddRemove<::AttributeRequestComponent>,
                ::GlobalRead<::LocalConstBlockSourceFactoryComponent, ::ExternalDataComponent>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>&
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Views();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::FoodExhaustionSystemImpl::FoodExhaustionSystemImpl::Views> mViews;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<
                ::ActorMovementTickNeededComponent,
                ::PassengerComponent,
                ::PlayerComponent,
                ::HorseFlagComponent,
                ::MobFlagComponent,
                ::ParrotFlagComponent,
                ::VehicleComponent,
                ::CamelFlagComponent>,
            ::Read<
                ::DimensionTypeComponent,
                ::ExhaustionComponent,
                ::OnGroundFlagComponent,
                ::ActorGameTypeComponent,
                ::ServerPlayerCurrentMovementComponent,
                ::StateVectorComponent,
                ::ActorDataFlagComponent,
                ::WasInWaterFlagComponent,
                ::ActorRotationComponent,
                ::MobBodyRotationComponent,
                ::PassengerComponent,
                ::RenderRotationComponent,
                ::StandAnimationComponent,
                ::AABBShapeComponent,
                ::OffsetsComponent,
                ::VanillaOffsetComponent,
                ::PassengerRenderingRidingOffsetComponent>,
            ::Write<>,
            ::AddRemove<::AttributeRequestComponent>,
            ::GlobalRead<::LocalConstBlockSourceFactoryComponent, ::ExternalDataComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    ) /*override*/;

    virtual ~FoodExhaustionSystemImpl() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $tick(
        ::StrictExecutionContext<
            ::Filter<
                ::ActorMovementTickNeededComponent,
                ::PassengerComponent,
                ::PlayerComponent,
                ::HorseFlagComponent,
                ::MobFlagComponent,
                ::ParrotFlagComponent,
                ::VehicleComponent,
                ::CamelFlagComponent>,
            ::Read<
                ::DimensionTypeComponent,
                ::ExhaustionComponent,
                ::OnGroundFlagComponent,
                ::ActorGameTypeComponent,
                ::ServerPlayerCurrentMovementComponent,
                ::StateVectorComponent,
                ::ActorDataFlagComponent,
                ::WasInWaterFlagComponent,
                ::ActorRotationComponent,
                ::MobBodyRotationComponent,
                ::PassengerComponent,
                ::RenderRotationComponent,
                ::StandAnimationComponent,
                ::AABBShapeComponent,
                ::OffsetsComponent,
                ::VanillaOffsetComponent,
                ::PassengerRenderingRidingOffsetComponent>,
            ::Write<>,
            ::AddRemove<::AttributeRequestComponent>,
            ::GlobalRead<::LocalConstBlockSourceFactoryComponent, ::ExternalDataComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace FoodExhaustionSystemImpl
