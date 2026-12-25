#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct ActorRemovedFlagComponent;
struct BoatFlagComponent;
struct DoesServerAuthOnlyDismountFlagComponent;
struct FreezingComponent;
struct FreezingImmuneComponent;
struct FreezingImmuneFromEquipmentComponent;
struct IgnoresEntityInsideFlagComponent;
struct IsBeingTeleportedFlagComponent;
struct IsDeadFlagComponent;
struct LavaSlimeFlagComponent;
struct MobIsJumpingFlagComponent;
struct PassengerComponent;
struct PlayerComponent;
struct VehicleComponent;
struct WasInWaterFlagComponent;
// clang-format on

template <typename... T0>
struct Exclude {};

template <>
struct Exclude<::ActorRemovedFlagComponent, ::PlayerComponent> {};

template <>
struct Exclude<::BoatFlagComponent> {};

template <>
struct Exclude<::DoesServerAuthOnlyDismountFlagComponent> {};

template <>
struct Exclude<
    ::FreezingComponent,
    ::FreezingImmuneFromEquipmentComponent,
    ::FreezingImmuneComponent,
    ::IsDeadFlagComponent> {};

template <>
struct Exclude<::IgnoresEntityInsideFlagComponent> {};

template <>
struct Exclude<::IsBeingTeleportedFlagComponent const> {};

template <>
struct Exclude<::LavaSlimeFlagComponent> {};

template <>
struct Exclude<::MobIsJumpingFlagComponent> {};

template <>
struct Exclude<::PassengerComponent> {};

template <>
struct Exclude<::VehicleComponent> {};

template <>
struct Exclude<::WasInWaterFlagComponent> {};
