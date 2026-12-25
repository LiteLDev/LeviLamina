#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CollisionBoxComponent;
class EntityId;
class ExperienceRewardComponent;
class JumpControlComponent;
struct ActorDataBoundingBoxComponent;
struct ActorDataHorseFlagComponent;
struct ActorDataJumpDurationComponent;
struct ActorDataSeatOffsetComponent;
struct ActorHeadInWaterFlagComponent;
struct ActorIsBeingDestroyedFlagComponent;
struct ActorMovementTickNeededComponent;
struct BlockMovementSlowdownImmunityComponent;
struct ClimbingLadderBlockComponent;
struct CollidableMobNearFlagComponent;
struct CurrentlyStandingOnBlockComponent;
struct EjectedByActivatorRailFlagComponent;
struct ExitFromPassengerFlagComponent;
struct ImmuneToLavaDragComponent;
struct IsHorizontalPoseFlagComponent;
struct LocalPlayerComponent;
struct MakesLavaStepSoundComponent;
struct MinecartFlagComponent;
struct MovementAbilitiesComponent;
struct MovementInterpolatorComponent;
struct OnGroundFlagComponent;
struct PassengerComponent;
struct PlayerIsSleepingFlagComponent;
struct SneakingComponent;
struct VehicleComponent;
struct WasInWaterFlagComponent;
// clang-format on

template <typename T0>
class Optional {
public:
    // Optional inner types define
    using storage_type = ::entt::basic_storage<T0, ::EntityId>;

    using value_type = T0;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<T0, ::EntityId>&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);

    Optional();
    // NOLINTEND
};

template <>
class Optional<::CollisionBoxComponent const> {
public:
    // Optional<CollisionBoxComponent const> inner types define
    using storage_type = ::entt::basic_storage<::CollisionBoxComponent, ::EntityId> const;

    using value_type = ::CollisionBoxComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::CollisionBoxComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::ExperienceRewardComponent const> {
public:
    // Optional<ExperienceRewardComponent const> inner types define
    using storage_type = ::entt::basic_storage<::ExperienceRewardComponent, ::EntityId> const;

    using value_type = ::ExperienceRewardComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::ExperienceRewardComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::JumpControlComponent const> {
public:
    // Optional<JumpControlComponent const> inner types define
    using storage_type = ::entt::basic_storage<::JumpControlComponent, ::EntityId> const;

    using value_type = ::JumpControlComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::JumpControlComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::ActorDataBoundingBoxComponent const> {
public:
    // Optional<ActorDataBoundingBoxComponent const> inner types define
    using storage_type = ::entt::basic_storage<::ActorDataBoundingBoxComponent, ::EntityId> const;

    using value_type = ::ActorDataBoundingBoxComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::ActorDataBoundingBoxComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::ActorDataHorseFlagComponent const> {
public:
    // Optional<ActorDataHorseFlagComponent const> inner types define
    using storage_type = ::entt::basic_storage<::ActorDataHorseFlagComponent, ::EntityId> const;

    using value_type = ::ActorDataHorseFlagComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::ActorDataHorseFlagComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::ActorDataJumpDurationComponent const> {
public:
    // Optional<ActorDataJumpDurationComponent const> inner types define
    using storage_type = ::entt::basic_storage<::ActorDataJumpDurationComponent, ::EntityId> const;

    using value_type = ::ActorDataJumpDurationComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::ActorDataJumpDurationComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::ActorDataSeatOffsetComponent const> {
public:
    // Optional<ActorDataSeatOffsetComponent const> inner types define
    using storage_type = ::entt::basic_storage<::ActorDataSeatOffsetComponent, ::EntityId> const;

    using value_type = ::ActorDataSeatOffsetComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::ActorDataSeatOffsetComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::ActorHeadInWaterFlagComponent const> {
public:
    // Optional<ActorHeadInWaterFlagComponent const> inner types define
    using storage_type = ::entt::basic_storage<::ActorHeadInWaterFlagComponent, ::EntityId> const;

    using value_type = ::ActorHeadInWaterFlagComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::ActorHeadInWaterFlagComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::ActorIsBeingDestroyedFlagComponent const> {
public:
    // Optional<ActorIsBeingDestroyedFlagComponent const> inner types define
    using storage_type = ::entt::basic_storage<::ActorIsBeingDestroyedFlagComponent, ::EntityId> const;

    using value_type = ::ActorIsBeingDestroyedFlagComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::ActorIsBeingDestroyedFlagComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::ActorMovementTickNeededComponent const> {
public:
    // Optional<ActorMovementTickNeededComponent const> inner types define
    using storage_type = ::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId> const;

    using value_type = ::ActorMovementTickNeededComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::BlockMovementSlowdownImmunityComponent const> {
public:
    // Optional<BlockMovementSlowdownImmunityComponent const> inner types define
    using storage_type = ::entt::basic_storage<::BlockMovementSlowdownImmunityComponent, ::EntityId> const;

    using value_type = ::BlockMovementSlowdownImmunityComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::BlockMovementSlowdownImmunityComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::ClimbingLadderBlockComponent const> {
public:
    // Optional<ClimbingLadderBlockComponent const> inner types define
    using storage_type = ::entt::basic_storage<::ClimbingLadderBlockComponent, ::EntityId> const;

    using value_type = ::ClimbingLadderBlockComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::ClimbingLadderBlockComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::CollidableMobNearFlagComponent const> {
public:
    // Optional<CollidableMobNearFlagComponent const> inner types define
    using storage_type = ::entt::basic_storage<::CollidableMobNearFlagComponent, ::EntityId> const;

    using value_type = ::CollidableMobNearFlagComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::CollidableMobNearFlagComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::CurrentlyStandingOnBlockComponent const> {
public:
    // Optional<CurrentlyStandingOnBlockComponent const> inner types define
    using storage_type = ::entt::basic_storage<::CurrentlyStandingOnBlockComponent, ::EntityId> const;

    using value_type = ::CurrentlyStandingOnBlockComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::CurrentlyStandingOnBlockComponent const* operator->() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::CurrentlyStandingOnBlockComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::EjectedByActivatorRailFlagComponent const> {
public:
    // Optional<EjectedByActivatorRailFlagComponent const> inner types define
    using storage_type = ::entt::basic_storage<::EjectedByActivatorRailFlagComponent, ::EntityId> const;

    using value_type = ::EjectedByActivatorRailFlagComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::EjectedByActivatorRailFlagComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::ExitFromPassengerFlagComponent const> {
public:
    // Optional<ExitFromPassengerFlagComponent const> inner types define
    using storage_type = ::entt::basic_storage<::ExitFromPassengerFlagComponent, ::EntityId> const;

    using value_type = ::ExitFromPassengerFlagComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::ExitFromPassengerFlagComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::ImmuneToLavaDragComponent const> {
public:
    // Optional<ImmuneToLavaDragComponent const> inner types define
    using storage_type = ::entt::basic_storage<::ImmuneToLavaDragComponent, ::EntityId> const;

    using value_type = ::ImmuneToLavaDragComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::ImmuneToLavaDragComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::IsHorizontalPoseFlagComponent const> {
public:
    // Optional<IsHorizontalPoseFlagComponent const> inner types define
    using storage_type = ::entt::basic_storage<::IsHorizontalPoseFlagComponent, ::EntityId> const;

    using value_type = ::IsHorizontalPoseFlagComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::IsHorizontalPoseFlagComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::LocalPlayerComponent> {};

template <>
class Optional<::MakesLavaStepSoundComponent const> {
public:
    // Optional<MakesLavaStepSoundComponent const> inner types define
    using storage_type = ::entt::basic_storage<::MakesLavaStepSoundComponent, ::EntityId> const;

    using value_type = ::MakesLavaStepSoundComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::MakesLavaStepSoundComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::MinecartFlagComponent const> {
public:
    // Optional<MinecartFlagComponent const> inner types define
    using storage_type = ::entt::basic_storage<::MinecartFlagComponent, ::EntityId> const;

    using value_type = ::MinecartFlagComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::MinecartFlagComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::MovementAbilitiesComponent const> {
public:
    // Optional<MovementAbilitiesComponent const> inner types define
    using storage_type = ::entt::basic_storage<::MovementAbilitiesComponent, ::EntityId> const;

    using value_type = ::MovementAbilitiesComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::MovementAbilitiesComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::MovementInterpolatorComponent const> {
public:
    // Optional<MovementInterpolatorComponent const> inner types define
    using storage_type = ::entt::basic_storage<::MovementInterpolatorComponent, ::EntityId> const;

    using value_type = ::MovementInterpolatorComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::MovementInterpolatorComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::OnGroundFlagComponent const> {
public:
    // Optional<OnGroundFlagComponent const> inner types define
    using storage_type = ::entt::basic_storage<::OnGroundFlagComponent, ::EntityId> const;

    using value_type = ::OnGroundFlagComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::OnGroundFlagComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::PassengerComponent const> {
public:
    // Optional<PassengerComponent const> inner types define
    using storage_type = ::entt::basic_storage<::PassengerComponent, ::EntityId> const;

    using value_type = ::PassengerComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::PassengerComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::PlayerIsSleepingFlagComponent const> {
public:
    // Optional<PlayerIsSleepingFlagComponent const> inner types define
    using storage_type = ::entt::basic_storage<::PlayerIsSleepingFlagComponent, ::EntityId> const;

    using value_type = ::PlayerIsSleepingFlagComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::PlayerIsSleepingFlagComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::SneakingComponent const> {
public:
    // Optional<SneakingComponent const> inner types define
    using storage_type = ::entt::basic_storage<::SneakingComponent, ::EntityId> const;

    using value_type = ::SneakingComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::SneakingComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::VehicleComponent const> {
public:
    // Optional<VehicleComponent const> inner types define
    using storage_type = ::entt::basic_storage<::VehicleComponent, ::EntityId> const;

    using value_type = ::VehicleComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::VehicleComponent const* operator->() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::VehicleComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};

template <>
class Optional<::WasInWaterFlagComponent const> {
public:
    // Optional<WasInWaterFlagComponent const> inner types define
    using storage_type = ::entt::basic_storage<::WasInWaterFlagComponent, ::EntityId> const;

    using value_type = ::WasInWaterFlagComponent const;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3d51fa;
    ::ll::UntypedStorage<4, 4> mUnkcdd1b7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI operator bool() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional(::entt::basic_storage<::WasInWaterFlagComponent, ::EntityId> const&, ::EntityId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Optional& operator=(Optional const&);
    Optional();
    // NOLINTEND
};
