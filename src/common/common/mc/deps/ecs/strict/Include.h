#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct ActorAddedFlagComponent;
struct ActorMovementTickNeededComponent;
struct ActorSetPositionRequestComponent;
struct ActorTickedComponent;
struct BlazeFlagComponent;
struct BoatFlagComponent;
struct CamelFlagComponent;
struct CanStandOnPowderSnowComponent;
struct CanStandOnPowderSnowFromEquipmentComponent;
struct CollidableMobFlagComponent;
struct EnderDragonFlagComponent;
struct FallingBlockFlagComponent;
struct HorseFlagComponent;
struct InterpolateMovementNeededComponent;
struct LavaSlimeFlagComponent;
struct LavaSlimeJumpRequestComponent;
struct LocalPlayerComponent;
struct LocalPlayerJumpRequestComponent;
struct MinecartFlagComponent;
struct MobFlagComponent;
struct MobTravelComponent;
struct MonsterFlagComponent;
struct MoveTowardsClosestSpaceFlagComponent;
struct NeverChangesSizeFlagComponent;
struct OtherJumpRequestComponent;
struct ParrotFlagComponent;
struct PassengerComponent;
struct PlayerComponent;
struct PowderSnowBlockFlag;
struct RecalculateControlledByLocalInstanceRequestComponent;
struct ServerPlayerComponent;
struct ShouldPlayMovementSoundComponent;
struct ShouldUpdateBoundingBoxRequestComponent;
struct ShulkerFlagComponent;
struct SquidJumpRequestComponent;
struct StopRidingRequestComponent;
struct TickDeathNeededComponent;
struct TriggerJumpRequestComponent;
struct UpdateWaterStateRequestComponent;
struct VehicleComponent;
struct WasInWaterFlagComponent;
struct WitherBossFlagComponent;
template <typename T0> struct InsideBlockWithPosAndBlockComponent;
// clang-format on

template <typename... T0>
struct Include {};

template <>
struct Include<::ActorAddedFlagComponent> {};

template <>
struct Include<::ActorMovementTickNeededComponent, ::MobFlagComponent> {};

template <>
struct Include<::ActorMovementTickNeededComponent, ::MonsterFlagComponent> {};

template <>
struct Include<::ActorMovementTickNeededComponent, ::MoveTowardsClosestSpaceFlagComponent> {};

template <>
struct Include<::ActorMovementTickNeededComponent, ::PlayerComponent> {};

template <>
struct Include<::ActorSetPositionRequestComponent, ::LocalPlayerComponent> {};

template <>
struct Include<::ActorSetPositionRequestComponent, ::ShulkerFlagComponent> {};

template <>
struct Include<::ActorTickedComponent, ::TickDeathNeededComponent, ::EnderDragonFlagComponent> {};

template <>
struct Include<::ActorTickedComponent, ::TickDeathNeededComponent, ::MobFlagComponent> {};

template <>
struct Include<::ActorTickedComponent, ::TickDeathNeededComponent, ::WitherBossFlagComponent> {};

template <>
struct Include<::BlazeFlagComponent> {};

template <>
struct Include<::BoatFlagComponent, ::ActorMovementTickNeededComponent> {};

template <>
struct Include<::BoatFlagComponent, ::RecalculateControlledByLocalInstanceRequestComponent> {};

template <>
struct Include<::BoatFlagComponent> {};

template <>
struct Include<::CamelFlagComponent> {};

template <>
struct Include<::CanStandOnPowderSnowComponent> {};

template <>
struct Include<::CanStandOnPowderSnowFromEquipmentComponent> {};

template <>
struct Include<::CollidableMobFlagComponent> {};

template <>
struct Include<::FallingBlockFlagComponent> {};

template <>
struct Include<::HorseFlagComponent, ::ActorMovementTickNeededComponent> {};

template <>
struct Include<::HorseFlagComponent, ::RecalculateControlledByLocalInstanceRequestComponent> {};

template <>
struct Include<::HorseFlagComponent> {};

template <>
struct Include<::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag>, ::MobFlagComponent> {};

template <>
struct Include<::InterpolateMovementNeededComponent> {};

template <>
struct Include<::LavaSlimeFlagComponent> {};

template <>
struct Include<::LavaSlimeJumpRequestComponent> {};

template <>
struct Include<::LocalPlayerComponent, ::ActorMovementTickNeededComponent> {};

template <>
struct Include<::LocalPlayerJumpRequestComponent> {};

template <>
struct Include<::MobFlagComponent> {};

template <>
struct Include<::MobTravelComponent, ::WasInWaterFlagComponent> {};

template <>
struct Include<::OtherJumpRequestComponent> {};

template <>
struct Include<::ParrotFlagComponent> {};

template <>
struct Include<::PlayerComponent, ::ActorMovementTickNeededComponent> {};

template <>
struct Include<::PlayerComponent, ::PassengerComponent> {};

template <>
struct Include<::PlayerComponent> {};

template <>
struct Include<::ServerPlayerComponent> {};

template <>
struct Include<::ShouldPlayMovementSoundComponent> {};

template <>
struct Include<::ShouldUpdateBoundingBoxRequestComponent, ::MinecartFlagComponent> {};

template <>
struct Include<::ShouldUpdateBoundingBoxRequestComponent, ::NeverChangesSizeFlagComponent> {};

template <>
struct Include<::ShouldUpdateBoundingBoxRequestComponent, ::ShulkerFlagComponent> {};

template <>
struct Include<::ShouldUpdateBoundingBoxRequestComponent> {};

template <>
struct Include<::SquidJumpRequestComponent> {};

template <>
struct Include<::StopRidingRequestComponent const> {};

template <>
struct Include<::TriggerJumpRequestComponent> {};

template <>
struct Include<::UpdateWaterStateRequestComponent> {};

template <>
struct Include<::VehicleComponent> {};
