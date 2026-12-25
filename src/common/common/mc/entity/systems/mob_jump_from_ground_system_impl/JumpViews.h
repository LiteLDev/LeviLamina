#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/ViewT.h"
#include "mc/deps/ecs/strict/EntityModifier.h"
#include "mc/entity/utilities/GetCollisionShapeViews.h"
#include "mc/entity/utilities/ViewEachWithBlockSourceArgs.h"

// auto generated forward declare list
// clang-format off
class JumpControlComponent;
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorDataFlagComponent;
struct ActorGameTypeComponent;
struct ActorRotationComponent;
struct ActorTypeComponent;
struct CamelFlagComponent;
struct CanStandOnPowderSnowComponent;
struct CanStandOnPowderSnowFromEquipmentComponent;
struct DimensionTypeComponent;
struct ExternalDataComponent;
struct FallDistanceComponent;
struct HorseFlagComponent;
struct LavaSlimeJumpRequestComponent;
struct LocalConstBlockSourceFactoryComponent;
struct LocalPlayerJumpRequestComponent;
struct MobBodyRotationComponent;
struct MobEffectsComponent;
struct MobFlagComponent;
struct MobJumpComponent;
struct MovementAbilitiesComponent;
struct OffsetsComponent;
struct OtherJumpRequestComponent;
struct ParrotFlagComponent;
struct PassengerComponent;
struct PassengerRenderingRidingOffsetComponent;
struct PlayerActionComponent;
struct PlayerComponent;
struct RenderRotationComponent;
struct SquidJumpRequestComponent;
struct StandAnimationComponent;
struct StateVectorComponent;
struct SynchedActorDataComponent;
struct TriggerJumpRequestComponent;
struct VanillaOffsetComponent;
struct VehicleComponent;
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

namespace MobJumpFromGroundSystemImpl {

struct JumpViews {
public:
    // member variables
    // NOLINTBEGIN
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::OtherJumpRequestComponent>,
        ::Optional<::JumpControlComponent const>,
        ::AABBShapeComponent const,
        ::ActorDataFlagComponent const,
        ::ActorRotationComponent const,
        ::MobEffectsComponent const,
        ::MobJumpComponent,
        ::StateVectorComponent>
        mMainView;
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::SquidJumpRequestComponent>,
        ::Optional<::JumpControlComponent const>,
        ::AABBShapeComponent const,
        ::ActorDataFlagComponent const,
        ::ActorRotationComponent const,
        ::MobEffectsComponent const,
        ::MobJumpComponent,
        ::StateVectorComponent>
        mSquidView;
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::LavaSlimeJumpRequestComponent>,
        ::AABBShapeComponent const,
        ::SynchedActorDataComponent const,
        ::StateVectorComponent,
        ::MobEffectsComponent const>
        mLavaSlimeView;
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::LocalPlayerJumpRequestComponent>,
        ::Optional<::JumpControlComponent const>,
        ::AABBShapeComponent const,
        ::ActorDataFlagComponent const,
        ::ActorRotationComponent const,
        ::MobEffectsComponent const,
        ::MobJumpComponent,
        ::StateVectorComponent,
        ::PlayerActionComponent>
                                                    mLocalPlayerView;
    ::EntityModifier<::TriggerJumpRequestComponent> mModifier;
    ::ViewEachWithBlockSourceArgs                   mBlockSource;
    ::GetCollisionShapeViews                        mCollisionViews;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit JumpViews(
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
                ::LocalPlayerJumpRequestComponent,
                ::LavaSlimeJumpRequestComponent,
                ::SquidJumpRequestComponent,
                ::OtherJumpRequestComponent>,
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
                ::MobEffectsComponent,
                ::SynchedActorDataComponent,
                ::JumpControlComponent,
                ::DimensionTypeComponent>,
            ::Write<::MobJumpComponent, ::StateVectorComponent, ::PlayerActionComponent>,
            ::AddRemove<::TriggerJumpRequestComponent>,
            ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JumpViews();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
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
                ::LocalPlayerJumpRequestComponent,
                ::LavaSlimeJumpRequestComponent,
                ::SquidJumpRequestComponent,
                ::OtherJumpRequestComponent>,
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
                ::MobEffectsComponent,
                ::SynchedActorDataComponent,
                ::JumpControlComponent,
                ::DimensionTypeComponent>,
            ::Write<::MobJumpComponent, ::StateVectorComponent, ::PlayerActionComponent>,
            ::AddRemove<::TriggerJumpRequestComponent>,
            ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    );
    // NOLINTEND
};

} // namespace MobJumpFromGroundSystemImpl
