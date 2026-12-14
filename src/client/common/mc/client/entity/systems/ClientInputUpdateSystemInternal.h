#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/systems/ITickingSystem.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class IConstBlockSource;
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorDataDirtyFlagsComponent;
struct ActorDataFlagComponent;
struct ActorGameTypeComponent;
struct ActorRotationComponent;
struct ActorTypeComponent;
struct CamelFlagComponent;
struct CanStandOnPowderSnowComponent;
struct CanStandOnPowderSnowFromEquipmentComponent;
struct ClientInputLockComponent;
struct DimensionTypeComponent;
struct ExternalDataComponent;
struct FallDistanceComponent;
struct GetCollisionShapeViews;
struct HorseFlagComponent;
struct ImmuneToLavaDragComponent;
struct LocalConstBlockSourceFactoryComponent;
struct LocalPlayerComponent;
struct MobBodyRotationComponent;
struct MobEffectsComponent;
struct MobFlagComponent;
struct MoveInputComponent;
struct MovementAbilitiesComponent;
struct MovementAttributesComponent;
struct OffsetsComponent;
struct ParrotFlagComponent;
struct PassengerComponent;
struct PassengerRenderingRidingOffsetComponent;
struct PlayerComponent;
struct PlayerInputRequestComponent;
struct RawMoveInputComponent;
struct RenderRotationComponent;
struct SneakingComponent;
struct StandAnimationComponent;
struct StateVectorComponent;
struct SubBBsComponent;
struct VanillaClientGameplayComponent;
struct VanillaOffsetComponent;
struct VehicleComponent;
struct WasInWaterFlagComponent;
template <typename T0, typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class StrictExecutionContext;
template <typename T0> class Optional;
template <typename T0> class OptionalGlobal;
template <typename... T0> struct AddRemove;
template <typename... T0> struct EntityFactoryT;
template <typename... T0> struct Filter;
template <typename... T0> struct GlobalRead;
template <typename... T0> struct GlobalWrite;
template <typename... T0> struct Read;
template <typename... T0> struct Write;
// clang-format on

struct ClientInputUpdateSystemInternal : public ::ITickingSystem {
public:
    // ClientInputUpdateSystemInternal inner types declare
    // clang-format off
    struct Views;
    // clang-format on

    // ClientInputUpdateSystemInternal inner types define
    struct Views {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 96>  mUnk25a93e;
        ::ll::UntypedStorage<8, 88>  mUnk2524c3;
        ::ll::UntypedStorage<8, 96>  mUnk8bbefb;
        ::ll::UntypedStorage<8, 8>   mUnkcebe5b;
        ::ll::UntypedStorage<8, 8>   mUnk2a8506;
        ::ll::UntypedStorage<8, 136> mUnk630d8e;
        ::ll::UntypedStorage<8, 32>  mUnk1e9c23;
        ::ll::UntypedStorage<8, 728> mUnkb522c7;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        explicit Views(
            ::StrictExecutionContext<
                ::Filter<
                    ::CanStandOnPowderSnowComponent,
                    ::CanStandOnPowderSnowFromEquipmentComponent,
                    ::HorseFlagComponent,
                    ::MobFlagComponent,
                    ::ParrotFlagComponent,
                    ::VehicleComponent,
                    ::CamelFlagComponent,
                    ::PlayerComponent,
                    ::LocalPlayerComponent,
                    ::PlayerInputRequestComponent>,
                ::Read<
                    ::AABBShapeComponent,
                    ::MovementAbilitiesComponent,
                    ::ActorTypeComponent,
                    ::FallDistanceComponent,
                    ::PassengerComponent,
                    ::ActorGameTypeComponent,
                    ::ActorDataFlagComponent,
                    ::VehicleComponent,
                    ::ActorRotationComponent,
                    ::MobBodyRotationComponent,
                    ::RenderRotationComponent,
                    ::StandAnimationComponent,
                    ::OffsetsComponent,
                    ::VanillaOffsetComponent,
                    ::PassengerRenderingRidingOffsetComponent,
                    ::MovementAttributesComponent,
                    ::DimensionTypeComponent,
                    ::ImmuneToLavaDragComponent,
                    ::MobEffectsComponent,
                    ::SneakingComponent,
                    ::StateVectorComponent,
                    ::SubBBsComponent,
                    ::WasInWaterFlagComponent>,
                ::Write<
                    ::ActorOwnerComponent,
                    ::ClientInputLockComponent,
                    ::MoveInputComponent,
                    ::RawMoveInputComponent,
                    ::ActorDataFlagComponent,
                    ::ActorDataDirtyFlagsComponent,
                    ::VanillaClientGameplayComponent>,
                ::AddRemove<>,
                ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>&
        );
#endif

#if defined(LL_PLAT_A)
        explicit Views(
            ::StrictExecutionContext<
                ::Filter<
                    ::CanStandOnPowderSnowComponent,
                    ::CanStandOnPowderSnowFromEquipmentComponent,
                    ::HorseFlagComponent,
                    ::MobFlagComponent,
                    ::ParrotFlagComponent,
                    ::VehicleComponent,
                    ::CamelFlagComponent,
                    ::PlayerComponent,
                    ::LocalPlayerComponent,
                    ::PlayerInputRequestComponent>,
                ::Read<
                    ::AABBShapeComponent,
                    ::MovementAbilitiesComponent,
                    ::ActorTypeComponent,
                    ::FallDistanceComponent,
                    ::PassengerComponent,
                    ::ActorGameTypeComponent,
                    ::ActorDataFlagComponent,
                    ::VehicleComponent,
                    ::ActorRotationComponent,
                    ::MobBodyRotationComponent,
                    ::RenderRotationComponent,
                    ::StandAnimationComponent,
                    ::OffsetsComponent,
                    ::VanillaOffsetComponent,
                    ::PassengerRenderingRidingOffsetComponent,
                    ::MovementAttributesComponent,
                    ::DimensionTypeComponent,
                    ::ImmuneToLavaDragComponent,
                    ::MobEffectsComponent,
                    ::SneakingComponent,
                    ::StateVectorComponent,
                    ::SubBBsComponent,
                    ::WasInWaterFlagComponent>,
                ::Write<
                    ::ActorOwnerComponent,
                    ::ClientInputLockComponent,
                    ::MoveInputComponent,
                    ::RawMoveInputComponent,
                    ::ActorDataFlagComponent,
                    ::ActorDataDirtyFlagsComponent,
                    ::VanillaClientGameplayComponent>,
                ::AddRemove<>,
                ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>&
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Views& operator=(Views const&);
        Views();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::ClientInputUpdateSystemInternal::Views> mViews;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<
                ::CanStandOnPowderSnowComponent,
                ::CanStandOnPowderSnowFromEquipmentComponent,
                ::HorseFlagComponent,
                ::MobFlagComponent,
                ::ParrotFlagComponent,
                ::VehicleComponent,
                ::CamelFlagComponent,
                ::PlayerComponent,
                ::LocalPlayerComponent,
                ::PlayerInputRequestComponent>,
            ::Read<
                ::AABBShapeComponent,
                ::MovementAbilitiesComponent,
                ::ActorTypeComponent,
                ::FallDistanceComponent,
                ::PassengerComponent,
                ::ActorGameTypeComponent,
                ::ActorDataFlagComponent,
                ::VehicleComponent,
                ::ActorRotationComponent,
                ::MobBodyRotationComponent,
                ::RenderRotationComponent,
                ::StandAnimationComponent,
                ::OffsetsComponent,
                ::VanillaOffsetComponent,
                ::PassengerRenderingRidingOffsetComponent,
                ::MovementAttributesComponent,
                ::DimensionTypeComponent,
                ::ImmuneToLavaDragComponent,
                ::MobEffectsComponent,
                ::SneakingComponent,
                ::StateVectorComponent,
                ::SubBBsComponent,
                ::WasInWaterFlagComponent>,
            ::Write<
                ::ActorOwnerComponent,
                ::ClientInputLockComponent,
                ::MoveInputComponent,
                ::RawMoveInputComponent,
                ::ActorDataFlagComponent,
                ::ActorDataDirtyFlagsComponent,
                ::VanillaClientGameplayComponent>,
            ::AddRemove<>,
            ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<
                ::CanStandOnPowderSnowComponent,
                ::CanStandOnPowderSnowFromEquipmentComponent,
                ::HorseFlagComponent,
                ::MobFlagComponent,
                ::ParrotFlagComponent,
                ::VehicleComponent,
                ::CamelFlagComponent,
                ::PlayerComponent,
                ::LocalPlayerComponent,
                ::PlayerInputRequestComponent>,
            ::Read<
                ::AABBShapeComponent,
                ::MovementAbilitiesComponent,
                ::ActorTypeComponent,
                ::FallDistanceComponent,
                ::PassengerComponent,
                ::ActorGameTypeComponent,
                ::ActorDataFlagComponent,
                ::VehicleComponent,
                ::ActorRotationComponent,
                ::MobBodyRotationComponent,
                ::RenderRotationComponent,
                ::StandAnimationComponent,
                ::OffsetsComponent,
                ::VanillaOffsetComponent,
                ::PassengerRenderingRidingOffsetComponent,
                ::MovementAttributesComponent,
                ::DimensionTypeComponent,
                ::ImmuneToLavaDragComponent,
                ::MobEffectsComponent,
                ::SneakingComponent,
                ::StateVectorComponent,
                ::SubBBsComponent,
                ::WasInWaterFlagComponent>,
            ::Write<
                ::ActorOwnerComponent,
                ::ClientInputLockComponent,
                ::MoveInputComponent,
                ::RawMoveInputComponent,
                ::ActorDataFlagComponent,
                ::ActorDataDirtyFlagsComponent,
                ::VanillaClientGameplayComponent>,
            ::AddRemove<>,
            ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    ) /*override*/;
#endif

    virtual ~ClientInputUpdateSystemInternal() /*override*/ = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void tickUpdateClientInputView(
        ::StrictEntityContext const&                           entity,
        ::AABBShapeComponent const&                            aabbShape,
        ::MovementAbilitiesComponent const&                    abilities,
        ::ActorRotationComponent const&                        actorRotation,
        ::MovementAttributesComponent const&                   attributes,
        ::StateVectorComponent const&                          stateVector,
        ::SubBBsComponent const&                               subBBs,
        ::ClientInputLockComponent&                            clientInputLock,
        ::MoveInputComponent&                                  moveInput,
        ::RawMoveInputComponent&                               rawMoveInput,
        ::ActorDataFlagComponent&                              synchedActorData,
        ::Optional<::ImmuneToLavaDragComponent const>          isImmuneToLava,
        ::Optional<::PassengerComponent const>                 isRiding,
        ::Optional<::SneakingComponent const>                  sneaking,
        ::Optional<::WasInWaterFlagComponent const>            isInWater,
        ::OptionalGlobal<::ExternalDataComponent const> const& externalData,
        ::GetCollisionShapeViews const&                        collisionViews,
        ::IConstBlockSource const&                             region
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $tick(
        ::StrictExecutionContext<
            ::Filter<
                ::CanStandOnPowderSnowComponent,
                ::CanStandOnPowderSnowFromEquipmentComponent,
                ::HorseFlagComponent,
                ::MobFlagComponent,
                ::ParrotFlagComponent,
                ::VehicleComponent,
                ::CamelFlagComponent,
                ::PlayerComponent,
                ::LocalPlayerComponent,
                ::PlayerInputRequestComponent>,
            ::Read<
                ::AABBShapeComponent,
                ::MovementAbilitiesComponent,
                ::ActorTypeComponent,
                ::FallDistanceComponent,
                ::PassengerComponent,
                ::ActorGameTypeComponent,
                ::ActorDataFlagComponent,
                ::VehicleComponent,
                ::ActorRotationComponent,
                ::MobBodyRotationComponent,
                ::RenderRotationComponent,
                ::StandAnimationComponent,
                ::OffsetsComponent,
                ::VanillaOffsetComponent,
                ::PassengerRenderingRidingOffsetComponent,
                ::MovementAttributesComponent,
                ::DimensionTypeComponent,
                ::ImmuneToLavaDragComponent,
                ::MobEffectsComponent,
                ::SneakingComponent,
                ::StateVectorComponent,
                ::SubBBsComponent,
                ::WasInWaterFlagComponent>,
            ::Write<
                ::ActorOwnerComponent,
                ::ClientInputLockComponent,
                ::MoveInputComponent,
                ::RawMoveInputComponent,
                ::ActorDataFlagComponent,
                ::ActorDataDirtyFlagsComponent,
                ::VanillaClientGameplayComponent>,
            ::AddRemove<>,
            ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $tick(
        ::StrictExecutionContext<
            ::Filter<
                ::CanStandOnPowderSnowComponent,
                ::CanStandOnPowderSnowFromEquipmentComponent,
                ::HorseFlagComponent,
                ::MobFlagComponent,
                ::ParrotFlagComponent,
                ::VehicleComponent,
                ::CamelFlagComponent,
                ::PlayerComponent,
                ::LocalPlayerComponent,
                ::PlayerInputRequestComponent>,
            ::Read<
                ::AABBShapeComponent,
                ::MovementAbilitiesComponent,
                ::ActorTypeComponent,
                ::FallDistanceComponent,
                ::PassengerComponent,
                ::ActorGameTypeComponent,
                ::ActorDataFlagComponent,
                ::VehicleComponent,
                ::ActorRotationComponent,
                ::MobBodyRotationComponent,
                ::RenderRotationComponent,
                ::StandAnimationComponent,
                ::OffsetsComponent,
                ::VanillaOffsetComponent,
                ::PassengerRenderingRidingOffsetComponent,
                ::MovementAttributesComponent,
                ::DimensionTypeComponent,
                ::ImmuneToLavaDragComponent,
                ::MobEffectsComponent,
                ::SneakingComponent,
                ::StateVectorComponent,
                ::SubBBsComponent,
                ::WasInWaterFlagComponent>,
            ::Write<
                ::ActorOwnerComponent,
                ::ClientInputLockComponent,
                ::MoveInputComponent,
                ::RawMoveInputComponent,
                ::ActorDataFlagComponent,
                ::ActorDataDirtyFlagsComponent,
                ::VanillaClientGameplayComponent>,
            ::AddRemove<>,
            ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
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
