#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/ViewT.h"
#include "mc/deps/ecs/strict/EntityModifier.h"
#include "mc/deps/ecs/strict/OptionalGlobal.h"
#include "mc/deps/ecs/systems/ISystem.h"
#endif
#include "mc/deps/ecs/systems/ITickingSystem.h"
#include "mc/entity/utilities/GetAttachPositionViews.h"

// auto generated forward declare list
// clang-format off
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
template <typename... T0> struct AddRemove;
template <typename... T0> struct EntityFactoryT;
template <typename... T0> struct Filter;
template <typename... T0> struct GlobalRead;
template <typename... T0> struct GlobalWrite;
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
        ::ll::UntypedStorage<8, 96> mView;
        ::ll::UntypedStorage<8, 8>  mExternalData;
        ::GetAttachPositionViews    mAttachPos;
        ::ll::UntypedStorage<8, 24> mDimensionType;
        ::ll::UntypedStorage<8, 8>  mBlockSourceFactory;
        ::ll::UntypedStorage<8, 8>  mModifier;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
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
#endif

#if defined(LL_PLAT_A)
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
#endif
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
#if !defined(LL_PLAT_A)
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
#endif

#if defined(LL_PLAT_A)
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
#endif

    virtual ~FoodExhaustionSystemImpl() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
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
#endif

#if defined(LL_PLAT_A)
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
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace FoodExhaustionSystemImpl
