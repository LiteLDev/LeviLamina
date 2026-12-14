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
#include "mc/entity/utilities/ViewEachWithBlockSourceArgs.h"

// auto generated forward declare list
// clang-format off
class IConstBlockSource;
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorInWallDetectionComponent;
struct ActorMovementTickNeededComponent;
struct ActorRotationComponent;
struct MobFlagComponent;
struct MobIsSuffocatingFlagComponent;
struct OffsetsComponent;
struct PassengerComponent;
struct PassengerRenderingRidingOffsetComponent;
struct PlayerComponent;
struct StateVectorComponent;
struct SynchedActorDataComponent;
struct VanillaOffsetComponent;
struct VehicleComponent;
template <typename T0, typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class StrictExecutionContext;
#if !defined(LL_PLAT_S)
template <typename T0, typename... T1> class ViewT;
#endif
template <typename T0> class Optional;
#if !defined(LL_PLAT_S)
template <typename... T0> class EntityModifier;
#endif
template <typename... T0> struct AddRemove;
template <typename... T0> struct EntityFactoryT;
template <typename... T0> struct Filter;
template <typename... T0> struct GlobalRead;
template <typename... T0> struct GlobalWrite;
template <typename... T0> struct Include;
template <typename... T0> struct Read;
template <typename... T0> struct Write;
// clang-format on

class MobSuffocationSystemImpl : public ::ITickingSystem {
public:
    // MobSuffocationSystemImpl inner types declare
    // clang-format off
    struct Views;
    // clang-format on

    // MobSuffocationSystemImpl inner types define
    struct Views {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 96>   mMainView;
        ::ViewEachWithBlockSourceArgs mBlockSource;
        ::GetAttachPositionViews      mAttachViews;
        ::ll::UntypedStorage<8, 56>   mPlayerPassengers;
        ::ll::UntypedStorage<8, 8>    mModifier;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit Views(
            ::StrictExecutionContext<
                ::Filter<
                    ::MobFlagComponent,
                    ::ActorMovementTickNeededComponent,
                    ::PlayerComponent,
                    ::PassengerComponent>,
                ::Read<
                    ::StateVectorComponent,
                    ::AABBShapeComponent,
                    ::SynchedActorDataComponent,
                    ::OffsetsComponent,
                    ::VehicleComponent,
                    ::ActorRotationComponent,
                    ::VanillaOffsetComponent,
                    ::PassengerRenderingRidingOffsetComponent>,
                ::Write<::ActorInWallDetectionComponent>,
                ::AddRemove<::MobIsSuffocatingFlagComponent>,
                ::GlobalRead<>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>&
        );
#endif

#if defined(LL_PLAT_A)
        explicit Views(
            ::StrictExecutionContext<
                ::Filter<
                    ::MobFlagComponent,
                    ::ActorMovementTickNeededComponent,
                    ::PlayerComponent,
                    ::PassengerComponent>,
                ::Read<
                    ::StateVectorComponent,
                    ::AABBShapeComponent,
                    ::SynchedActorDataComponent,
                    ::OffsetsComponent,
                    ::VehicleComponent,
                    ::ActorRotationComponent,
                    ::VanillaOffsetComponent,
                    ::PassengerRenderingRidingOffsetComponent>,
                ::Write<::ActorInWallDetectionComponent>,
                ::AddRemove<::MobIsSuffocatingFlagComponent>,
                ::GlobalRead<>,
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
    ::std::optional<::MobSuffocationSystemImpl::Views> mViews;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<::MobFlagComponent, ::ActorMovementTickNeededComponent, ::PlayerComponent, ::PassengerComponent>,
            ::Read<
                ::StateVectorComponent,
                ::AABBShapeComponent,
                ::SynchedActorDataComponent,
                ::OffsetsComponent,
                ::VehicleComponent,
                ::ActorRotationComponent,
                ::VanillaOffsetComponent,
                ::PassengerRenderingRidingOffsetComponent>,
            ::Write<::ActorInWallDetectionComponent>,
            ::AddRemove<::MobIsSuffocatingFlagComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void tick(
        ::StrictExecutionContext<
            ::Filter<::MobFlagComponent, ::ActorMovementTickNeededComponent, ::PlayerComponent, ::PassengerComponent>,
            ::Read<
                ::StateVectorComponent,
                ::AABBShapeComponent,
                ::SynchedActorDataComponent,
                ::OffsetsComponent,
                ::VehicleComponent,
                ::ActorRotationComponent,
                ::VanillaOffsetComponent,
                ::PassengerRenderingRidingOffsetComponent>,
            ::Write<::ActorInWallDetectionComponent>,
            ::AddRemove<::MobIsSuffocatingFlagComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext
    ) /*override*/;
#endif

    virtual ~MobSuffocationSystemImpl() /*override*/ = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _tickCheckSuffocation(
        ::StrictEntityContext const&           entity,
        ::ActorInWallDetectionComponent const& actorInWallDetectionComponent,
        ::StateVectorComponent const&          stateVectorComponent,
        ::AABBShapeComponent const&            aabbShapeComponent,
        ::SynchedActorDataComponent const&     synchedActorDataComponent,
        ::OffsetsComponent const&              offsetsComponent,
        ::Optional<::VehicleComponent const>   vehicleComponent,
        ::GetAttachPositionViews const&        getAttachPosViews,
        ::ViewT<::StrictEntityContext, ::Include<::PlayerComponent, ::PassengerComponent>> const& playerPassengers,
        ::EntityModifier<::MobIsSuffocatingFlagComponent> const&                                  modifier,
        ::IConstBlockSource const&                                                                region
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $tick(
        ::StrictExecutionContext<
            ::Filter<::MobFlagComponent, ::ActorMovementTickNeededComponent, ::PlayerComponent, ::PassengerComponent>,
            ::Read<
                ::StateVectorComponent,
                ::AABBShapeComponent,
                ::SynchedActorDataComponent,
                ::OffsetsComponent,
                ::VehicleComponent,
                ::ActorRotationComponent,
                ::VanillaOffsetComponent,
                ::PassengerRenderingRidingOffsetComponent>,
            ::Write<::ActorInWallDetectionComponent>,
            ::AddRemove<::MobIsSuffocatingFlagComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $tick(
        ::StrictExecutionContext<
            ::Filter<::MobFlagComponent, ::ActorMovementTickNeededComponent, ::PlayerComponent, ::PassengerComponent>,
            ::Read<
                ::StateVectorComponent,
                ::AABBShapeComponent,
                ::SynchedActorDataComponent,
                ::OffsetsComponent,
                ::VehicleComponent,
                ::ActorRotationComponent,
                ::VanillaOffsetComponent,
                ::PassengerRenderingRidingOffsetComponent>,
            ::Write<::ActorInWallDetectionComponent>,
            ::AddRemove<::MobIsSuffocatingFlagComponent>,
            ::GlobalRead<>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext
    );
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
