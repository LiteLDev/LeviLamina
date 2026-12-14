#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/ecs/ViewT.h"
#include "mc/deps/ecs/strict/OptionalGlobal.h"
#include "mc/deps/ecs/systems/ISystem.h"
#endif
#include "mc/deps/ecs/systems/ITickingSystem.h"
#if defined(LL_PLAT_S)
#include "mc/deps/vanilla_components/block_source_visitor/CollisionShape.h"
#endif
#include "mc/entity/components/LocalConstBlockSource.h"
#include "mc/entity/components/LocalSpatialEntityFetcher.h"
#if defined(LL_PLAT_S)
#include "mc/entity/utilities/GetAttachPositionViews.h"
#endif
#include "mc/entity/utilities/GetCollisionShapeViews.h"
#if defined(LL_PLAT_S)
#include "mc/world/level/BlockPos.h"
#include "mc/world/phys/AABB.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class AABB;
#endif
class StrictEntityContext;
#if !defined(LL_PLAT_S)
namespace BlockSourceVisitor { struct CollisionShape; }
#endif
struct AABBShapeComponent;
struct ActorDataFlagComponent;
struct ActorGameTypeComponent;
struct ActorRotationComponent;
struct ActorTypeComponent;
struct CamelFlagComponent;
struct CanStandOnPowderSnowComponent;
struct CanStandOnPowderSnowFromEquipmentComponent;
struct CollidableMobFlagComponent;
struct CollidableMobNearFlagComponent;
struct DimensionTypeComponent;
struct ExternalDataComponent;
struct FallDistanceComponent;
struct FallingBlockFlagComponent;
struct HorseFlagComponent;
struct LocalConstBlockSourceFactoryComponent;
struct LocalSpatialEntityFetcherFactoryComponent;
struct MaxAutoStepComponent;
struct MinecartFlagComponent;
struct MobBodyRotationComponent;
struct MobFlagComponent;
struct MoveRequestComponent;
struct MovementAbilitiesComponent;
struct OffsetsComponent;
struct ParrotFlagComponent;
struct PassengerComponent;
struct PassengerRenderingRidingOffsetComponent;
struct PlayerComponent;
struct RenderRotationComponent;
struct StandAnimationComponent;
struct VanillaOffsetComponent;
struct VehicleComponent;
template <typename T0, typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class StrictExecutionContext;
template <typename... T0> struct AddRemove;
template <typename... T0> struct EntityFactoryT;
template <typename... T0> struct Filter;
template <typename... T0> struct GlobalRead;
template <typename... T0> struct GlobalWrite;
template <typename... T0> struct Read;
template <typename... T0> struct Write;
// clang-format on

namespace MoveCollisionSystem {

struct System : public ::ITickingSystem {
public:
    // System inner types declare
    // clang-format off
    struct SpatialQueries;
    struct SpatialQueryFactories;
    struct Views;
    // clang-format on

    // System inner types define
    using CollisionShapeVec = ::std::vector<::BlockSourceVisitor::CollisionShape>;

    struct SpatialQueries {
    public:
        // member variables
        // NOLINTBEGIN
        ::LocalSpatialEntityFetcher mFetcher;
        ::LocalConstBlockSource     mBlockSource;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~SpatialQueries();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct SpatialQueryFactories {
    public:
        // member variables
        // NOLINTBEGIN
        ::LocalConstBlockSourceFactoryComponent*     mBlockSourceFactory;
        ::LocalSpatialEntityFetcherFactoryComponent* mFetcherFactory;
        // NOLINTEND
    };

    struct Views {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 72> mMainView;
        ::ll::UntypedStorage<8, 56> mCollidableMobs;
        ::ll::UntypedStorage<8, 56> mStackable;
        ::ll::UntypedStorage<8, 24> mFallingBlocks;
        ::ll::UntypedStorage<8, 8>  mBlockSourceFactory;
        ::ll::UntypedStorage<8, 8>  mFetcherFactory;
        ::GetCollisionShapeViews    mCollisionViews;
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
                    ::CollidableMobFlagComponent,
                    ::FallingBlockFlagComponent>,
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
                    ::MaxAutoStepComponent,
                    ::CollidableMobNearFlagComponent,
                    ::MinecartFlagComponent>,
                ::Write<::MoveRequestComponent>,
                ::AddRemove<>,
                ::GlobalRead<
                    ::ExternalDataComponent,
                    ::LocalConstBlockSourceFactoryComponent,
                    ::LocalSpatialEntityFetcherFactoryComponent>,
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
                    ::CollidableMobFlagComponent,
                    ::FallingBlockFlagComponent>,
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
                    ::MaxAutoStepComponent,
                    ::CollidableMobNearFlagComponent,
                    ::MinecartFlagComponent>,
                ::Write<::MoveRequestComponent>,
                ::AddRemove<>,
                ::GlobalRead<
                    ::ExternalDataComponent,
                    ::LocalConstBlockSourceFactoryComponent,
                    ::LocalSpatialEntityFetcherFactoryComponent>,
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
                    ::CollidableMobFlagComponent,
                    ::FallingBlockFlagComponent>,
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
                    ::MaxAutoStepComponent,
                    ::CollidableMobNearFlagComponent,
                    ::MinecartFlagComponent>,
                ::Write<::MoveRequestComponent>,
                ::AddRemove<>,
                ::GlobalRead<
                    ::ExternalDataComponent,
                    ::LocalConstBlockSourceFactoryComponent,
                    ::LocalSpatialEntityFetcherFactoryComponent>,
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
                    ::CollidableMobFlagComponent,
                    ::FallingBlockFlagComponent>,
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
                    ::MaxAutoStepComponent,
                    ::CollidableMobNearFlagComponent,
                    ::MinecartFlagComponent>,
                ::Write<::MoveRequestComponent>,
                ::AddRemove<>,
                ::GlobalRead<
                    ::ExternalDataComponent,
                    ::LocalConstBlockSourceFactoryComponent,
                    ::LocalSpatialEntityFetcherFactoryComponent>,
                ::GlobalWrite<>,
                ::EntityFactoryT<>>& context
        );
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BlockSourceVisitor::CollisionShape>   mScratchTempCollisionShapes;
    ::std::vector<::BlockSourceVisitor::CollisionShape>   mScratchTempCollisionShapes2;
    ::std::vector<::AABB>                                 mScratchTempShapes;
    ::std::optional<::MoveCollisionSystem::System::Views> mViews;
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
                ::CollidableMobFlagComponent,
                ::FallingBlockFlagComponent>,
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
                ::MaxAutoStepComponent,
                ::CollidableMobNearFlagComponent,
                ::MinecartFlagComponent>,
            ::Write<::MoveRequestComponent>,
            ::AddRemove<>,
            ::GlobalRead<
                ::ExternalDataComponent,
                ::LocalConstBlockSourceFactoryComponent,
                ::LocalSpatialEntityFetcherFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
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
                ::CollidableMobFlagComponent,
                ::FallingBlockFlagComponent>,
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
                ::MaxAutoStepComponent,
                ::CollidableMobNearFlagComponent,
                ::MinecartFlagComponent>,
            ::Write<::MoveRequestComponent>,
            ::AddRemove<>,
            ::GlobalRead<
                ::ExternalDataComponent,
                ::LocalConstBlockSourceFactoryComponent,
                ::LocalSpatialEntityFetcherFactoryComponent>,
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
                ::CollidableMobFlagComponent,
                ::FallingBlockFlagComponent>,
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
                ::MaxAutoStepComponent,
                ::CollidableMobNearFlagComponent,
                ::MinecartFlagComponent>,
            ::Write<::MoveRequestComponent>,
            ::AddRemove<>,
            ::GlobalRead<
                ::ExternalDataComponent,
                ::LocalConstBlockSourceFactoryComponent,
                ::LocalSpatialEntityFetcherFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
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
                ::CollidableMobFlagComponent,
                ::FallingBlockFlagComponent>,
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
                ::MaxAutoStepComponent,
                ::CollidableMobNearFlagComponent,
                ::MinecartFlagComponent>,
            ::Write<::MoveRequestComponent>,
            ::AddRemove<>,
            ::GlobalRead<
                ::ExternalDataComponent,
                ::LocalConstBlockSourceFactoryComponent,
                ::LocalSpatialEntityFetcherFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& executionContext,
        ::StrictEntityContext&   entityContext
    ) /*override*/;
#endif

    virtual ~System() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::MoveCollisionSystem::System::SpatialQueryFactories> createSpatialQueryFactories(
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
                ::CollidableMobFlagComponent,
                ::FallingBlockFlagComponent>,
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
                ::MaxAutoStepComponent,
                ::CollidableMobNearFlagComponent,
                ::MinecartFlagComponent>,
            ::Write<::MoveRequestComponent>,
            ::AddRemove<>,
            ::GlobalRead<
                ::ExternalDataComponent,
                ::LocalConstBlockSourceFactoryComponent,
                ::LocalSpatialEntityFetcherFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    );
#endif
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
                ::CollidableMobFlagComponent,
                ::FallingBlockFlagComponent>,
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
                ::MaxAutoStepComponent,
                ::CollidableMobNearFlagComponent,
                ::MinecartFlagComponent>,
            ::Write<::MoveRequestComponent>,
            ::AddRemove<>,
            ::GlobalRead<
                ::ExternalDataComponent,
                ::LocalConstBlockSourceFactoryComponent,
                ::LocalSpatialEntityFetcherFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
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
                ::CollidableMobFlagComponent,
                ::FallingBlockFlagComponent>,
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
                ::MaxAutoStepComponent,
                ::CollidableMobNearFlagComponent,
                ::MinecartFlagComponent>,
            ::Write<::MoveRequestComponent>,
            ::AddRemove<>,
            ::GlobalRead<
                ::ExternalDataComponent,
                ::LocalConstBlockSourceFactoryComponent,
                ::LocalSpatialEntityFetcherFactoryComponent>,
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
                ::CollidableMobFlagComponent,
                ::FallingBlockFlagComponent>,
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
                ::MaxAutoStepComponent,
                ::CollidableMobNearFlagComponent,
                ::MinecartFlagComponent>,
            ::Write<::MoveRequestComponent>,
            ::AddRemove<>,
            ::GlobalRead<
                ::ExternalDataComponent,
                ::LocalConstBlockSourceFactoryComponent,
                ::LocalSpatialEntityFetcherFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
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
                ::CollidableMobFlagComponent,
                ::FallingBlockFlagComponent>,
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
                ::MaxAutoStepComponent,
                ::CollidableMobNearFlagComponent,
                ::MinecartFlagComponent>,
            ::Write<::MoveRequestComponent>,
            ::AddRemove<>,
            ::GlobalRead<
                ::ExternalDataComponent,
                ::LocalConstBlockSourceFactoryComponent,
                ::LocalSpatialEntityFetcherFactoryComponent>,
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

} // namespace MoveCollisionSystem
