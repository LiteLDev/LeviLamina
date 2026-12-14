#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/deps/core/sem_ver/SemVersionBase.h"
#include "mc/deps/core/string/StaticOptimizedString.h"
#include "mc/deps/ecs/ViewT.h"
#include "mc/deps/ecs/strict/EntityModifier.h"
#include "mc/deps/ecs/strict/OptionalGlobal.h"
#include "mc/deps/ecs/systems/ISystem.h"
#endif
#include "mc/deps/ecs/systems/ITickingSystem.h"
#if defined(LL_PLAT_S)
#include "mc/entity/utilities/GetAttachPositionViews.h"
#endif
#include "mc/entity/utilities/GetCollisionShapeViews.h"
#include "mc/entity/utilities/ViewEachWithBlockSourceArgs.h"
#include "mc/util/BaseGameVersion.h"

// auto generated forward declare list
// clang-format off
class IConstBlockSource;
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorDataFlagComponent;
struct ActorDataSeatOffsetComponent;
struct ActorGameTypeComponent;
struct ActorIsBeingDestroyedFlagComponent;
struct ActorRotationComponent;
struct ActorSetPositionRequestComponent;
struct ActorTypeComponent;
struct CamelFlagComponent;
struct CanStandOnPowderSnowComponent;
struct CanStandOnPowderSnowFromEquipmentComponent;
struct DimensionTypeComponent;
struct DoesServerAuthOnlyDismountFlagComponent;
struct EjectedByActivatorRailFlagComponent;
struct ExitFromPassengerFlagComponent;
struct ExternalDataComponent;
struct FallDistanceComponent;
struct HorseFlagComponent;
struct LocalConstBlockSourceFactoryComponent;
struct MobBodyRotationComponent;
struct MobFlagComponent;
struct MovementAbilitiesComponent;
struct MovementInterpolatorComponent;
struct OffsetsComponent;
struct ParrotFlagComponent;
struct PassengerComponent;
struct PassengerRenderingRidingOffsetComponent;
struct PlayerComponent;
struct PostTickPositionDeltaComponent;
struct RenderRotationComponent;
struct StandAnimationComponent;
struct StateVectorComponent;
struct StopRidingRequestComponent;
struct VanillaOffsetComponent;
struct VehicleComponent;
template <typename T0, typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class StrictExecutionContext;
#if !defined(LL_PLAT_S)
template <typename T0, typename... T1> class ViewT;
#endif
#if !defined(LL_PLAT_A)
template <typename T0> class IStrictTickingSystem;
#endif
template <typename T0> class Optional;
#if !defined(LL_PLAT_S)
template <typename... T0> class EntityModifier;
#endif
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

struct ExitVehicleSystemImpl : public ::ITickingSystem {
public:
    // ExitVehicleSystemImpl inner types declare
    // clang-format off
    struct Views;
    // clang-format on

    // ExitVehicleSystemImpl inner types define
#if !defined(LL_PLAT_A)
    using Base = ::IStrictTickingSystem<::StrictExecutionContext<
        ::Filter<
            ::CanStandOnPowderSnowComponent,
            ::CanStandOnPowderSnowFromEquipmentComponent,
            ::HorseFlagComponent,
            ::MobFlagComponent,
            ::ParrotFlagComponent,
            ::VehicleComponent,
            ::CamelFlagComponent,
            ::PlayerComponent,
            ::StopRidingRequestComponent>,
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
            ::DimensionTypeComponent,
            ::EjectedByActivatorRailFlagComponent,
            ::PostTickPositionDeltaComponent>,
        ::Write<::AABBShapeComponent, ::ActorRotationComponent, ::StateVectorComponent>,
        ::AddRemove<::ActorSetPositionRequestComponent>,
        ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
        ::GlobalWrite<>,
        ::EntityFactoryT<>>>;
#endif

    struct Views {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 96>   mPassengers;
        ::ll::UntypedStorage<8, 72>   mVehicles;
        ::ll::UntypedStorage<8, 8>    mModifier;
        ::ViewEachWithBlockSourceArgs mBlockSource;
        ::GetCollisionShapeViews      mCollisionViews;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI explicit Views(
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
                    ::StopRidingRequestComponent>,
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
                    ::DimensionTypeComponent,
                    ::EjectedByActivatorRailFlagComponent,
                    ::PostTickPositionDeltaComponent>,
                ::Write<::AABBShapeComponent, ::ActorRotationComponent, ::StateVectorComponent>,
                ::AddRemove<::ActorSetPositionRequestComponent>,
                ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>& context
        );
#endif

#if defined(LL_PLAT_A)
        MCNAPI explicit Views(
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
                    ::StopRidingRequestComponent>,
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
                    ::DimensionTypeComponent,
                    ::EjectedByActivatorRailFlagComponent,
                    ::PostTickPositionDeltaComponent>,
                ::Write<::AABBShapeComponent, ::ActorRotationComponent, ::StateVectorComponent>,
                ::AddRemove<::ActorSetPositionRequestComponent>,
                ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>& context
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Views();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(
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
                    ::StopRidingRequestComponent>,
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
                    ::DimensionTypeComponent,
                    ::EjectedByActivatorRailFlagComponent,
                    ::PostTickPositionDeltaComponent>,
                ::Write<::AABBShapeComponent, ::ActorRotationComponent, ::StateVectorComponent>,
                ::AddRemove<::ActorSetPositionRequestComponent>,
                ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>& context
        );
#endif

#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(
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
                    ::StopRidingRequestComponent>,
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
                    ::DimensionTypeComponent,
                    ::EjectedByActivatorRailFlagComponent,
                    ::PostTickPositionDeltaComponent>,
                ::Write<::AABBShapeComponent, ::ActorRotationComponent, ::StateVectorComponent>,
                ::AddRemove<::ActorSetPositionRequestComponent>,
                ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>& context
        );
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::ExitVehicleSystemImpl::Views> mViews;
    ::BaseGameVersion const                         mVersion;
    bool const                                      mIsClient;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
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
                ::StopRidingRequestComponent>,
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
                ::DimensionTypeComponent,
                ::EjectedByActivatorRailFlagComponent,
                ::PostTickPositionDeltaComponent>,
            ::Write<::AABBShapeComponent, ::ActorRotationComponent, ::StateVectorComponent>,
            ::AddRemove<::ActorSetPositionRequestComponent>,
            ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext
    ) /*override*/;

    virtual void singleTick(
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
                ::StopRidingRequestComponent>,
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
                ::DimensionTypeComponent,
                ::EjectedByActivatorRailFlagComponent,
                ::PostTickPositionDeltaComponent>,
            ::Write<::AABBShapeComponent, ::ActorRotationComponent, ::StateVectorComponent>,
            ::AddRemove<::ActorSetPositionRequestComponent>,
            ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext,
        ::StrictEntityContext&   entityContext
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
                ::StopRidingRequestComponent>,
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
                ::DimensionTypeComponent,
                ::EjectedByActivatorRailFlagComponent,
                ::PostTickPositionDeltaComponent>,
            ::Write<::AABBShapeComponent, ::ActorRotationComponent, ::StateVectorComponent>,
            ::AddRemove<::ActorSetPositionRequestComponent>,
            ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext
    ) /*override*/;

    virtual void singleTick(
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
                ::StopRidingRequestComponent>,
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
                ::DimensionTypeComponent,
                ::EjectedByActivatorRailFlagComponent,
                ::PostTickPositionDeltaComponent>,
            ::Write<::AABBShapeComponent, ::ActorRotationComponent, ::StateVectorComponent>,
            ::AddRemove<::ActorSetPositionRequestComponent>,
            ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext,
        ::StrictEntityContext&   entityContext
    ) /*override*/;
#endif

    virtual ~ExitVehicleSystemImpl() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ExitVehicleSystemImpl(::BaseGameVersion const&, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExitVehicleSystemImpl();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _tickExitVehicle(
        ::StrictEntityContext const&                            entity,
        ::PassengerComponent const&                             passenger,
        ::AABBShapeComponent const&                             aabb,
        ::StateVectorComponent const&                           svc,
        ::OffsetsComponent const&                               offsetsComponent,
        ::ActorDataSeatOffsetComponent const&                   actorDataSeatOffset,
        ::ActorRotationComponent&                               rotation,
        ::Optional<::ExitFromPassengerFlagComponent const>      exitFromPassengerFlag,
        ::Optional<::ActorIsBeingDestroyedFlagComponent const>  actorIsBeingDestroyedFlag,
        ::Optional<::EjectedByActivatorRailFlagComponent const> ejectedByActivatorRailFlagComponent,
        ::BaseGameVersion const&                                baseGameVersion,
        ::ViewT<
            ::StrictEntityContext,
            ::Include<::VehicleComponent>,
            ::Exclude<::DoesServerAuthOnlyDismountFlagComponent>,
            ::StateVectorComponent const,
            ::ActorRotationComponent const,
            ::PostTickPositionDeltaComponent const,
            ::Optional<::MovementInterpolatorComponent const>> const& vehicleView,
        ::EntityModifier<::ActorSetPositionRequestComponent> const&   modifier,
        bool                                                          isClientSide,
        ::GetCollisionShapeViews const&                               collisionViews,
        ::IConstBlockSource const&                                    region
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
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
                ::StopRidingRequestComponent>,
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
                ::DimensionTypeComponent,
                ::EjectedByActivatorRailFlagComponent,
                ::PostTickPositionDeltaComponent>,
            ::Write<::AABBShapeComponent, ::ActorRotationComponent, ::StateVectorComponent>,
            ::AddRemove<::ActorSetPositionRequestComponent>,
            ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext
    );

    MCNAPI void $singleTick(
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
                ::StopRidingRequestComponent>,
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
                ::DimensionTypeComponent,
                ::EjectedByActivatorRailFlagComponent,
                ::PostTickPositionDeltaComponent>,
            ::Write<::AABBShapeComponent, ::ActorRotationComponent, ::StateVectorComponent>,
            ::AddRemove<::ActorSetPositionRequestComponent>,
            ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext,
        ::StrictEntityContext&   entityContext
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
                ::StopRidingRequestComponent>,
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
                ::DimensionTypeComponent,
                ::EjectedByActivatorRailFlagComponent,
                ::PostTickPositionDeltaComponent>,
            ::Write<::AABBShapeComponent, ::ActorRotationComponent, ::StateVectorComponent>,
            ::AddRemove<::ActorSetPositionRequestComponent>,
            ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext
    );

    MCNAPI void $singleTick(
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
                ::StopRidingRequestComponent>,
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
                ::DimensionTypeComponent,
                ::EjectedByActivatorRailFlagComponent,
                ::PostTickPositionDeltaComponent>,
            ::Write<::AABBShapeComponent, ::ActorRotationComponent, ::StateVectorComponent>,
            ::AddRemove<::ActorSetPositionRequestComponent>,
            ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext,
        ::StrictEntityContext&   entityContext
    );
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
