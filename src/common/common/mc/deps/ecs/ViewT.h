#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class CollisionBoxComponent;
class EntityId;
class EntityRegistry;
class ExperienceRewardComponent;
class HitboxComponent;
class JumpControlComponent;
class LevelComponent;
class ReplayStateComponent;
class StrictEntityContext;
namespace ClientRewind { struct ApplyReplayStateTrackerRequestComponent; }
#if !defined(LL_PLAT_A)
namespace details { template <typename... T0> struct filter_to_type_lists; }
#endif
struct AABBRelativeSizeUpdateComponent;
struct AABBShapeComponent;
struct AbsoluteSizeUpdateComponent;
struct ActorAddedFlagComponent;
struct ActorDataBoundingBoxComponent;
struct ActorDataDirtyFlagsComponent;
struct ActorDataFlagComponent;
struct ActorDataHorseFlagComponent;
struct ActorDataJumpDurationComponent;
struct ActorDataSeatOffsetComponent;
struct ActorDefinitionIdentifierComponent;
struct ActorGameTypeComponent;
struct ActorHeadInWaterFlagComponent;
struct ActorHeadRotationComponent;
struct ActorInWallDetectionComponent;
struct ActorIsBeingDestroyedFlagComponent;
struct ActorMovementTickNeededComponent;
struct ActorRemovedFlagComponent;
struct ActorRotationComponent;
struct ActorSetPositionRequestComponent;
struct ActorTickedComponent;
struct ActorTypeComponent;
struct ActorUniqueIDComponent;
struct BlazeFlagComponent;
struct BlockMovementSlowdownImmunityComponent;
struct BlockMovementSlowdownMultiplierComponent;
struct BoatFlagComponent;
struct BossComponent;
struct CactusBlockFlag;
struct CamelFlagComponent;
struct CanStandOnPowderSnowComponent;
struct CanStandOnPowderSnowFromEquipmentComponent;
struct ChunkPositionComponent;
struct ClientInputLockComponent;
struct ClimbingLadderBlockComponent;
struct CollidableMobFlagComponent;
struct CollidableMobNearFlagComponent;
struct CurrentlyStandingOnBlockComponent;
struct CustomSizeUpdateComponent;
struct DeathTickingComponent;
struct DepenetrationComponent;
struct DimensionTypeComponent;
struct DoesServerAuthOnlyDismountFlagComponent;
struct EjectedByActivatorRailFlagComponent;
struct EnderDragonFlagComponent;
struct ExhaustionComponent;
struct ExitFromPassengerFlagComponent;
struct FallDistanceComponent;
struct FallingBlockFlagComponent;
struct FreezingComponent;
struct FreezingImmuneComponent;
struct FreezingImmuneFromEquipmentComponent;
struct HoneyBlockFlag;
struct HorseFlagComponent;
struct IgnoresEntityInsideFlagComponent;
struct InsideBlockComponent;
struct InsideBubbleColumnBlockComponent;
struct InsideOnewayBlockComponent;
struct InterpolateMovementNeededComponent;
struct IsBeingTeleportedFlagComponent;
struct IsDeadFlagComponent;
struct IsHorizontalPoseFlagComponent;
struct LavaSlimeFlagComponent;
struct LavaSlimeJumpRequestComponent;
struct LocalPlayerComponent;
struct LocalPlayerJumpRequestComponent;
struct MakesLavaStepSoundComponent;
struct MaxAutoStepComponent;
struct MinecartFlagComponent;
struct MobBodyRotationComponent;
struct MobEffectsComponent;
struct MobFlagComponent;
struct MobIsJumpingFlagComponent;
struct MobJumpComponent;
struct MobTravelComponent;
struct MonsterFlagComponent;
struct MoveInputComponent;
struct MoveRequestComponent;
struct MoveTowardsClosestSpaceFlagComponent;
struct MovementAbilitiesComponent;
struct MovementAttributesComponent;
struct MovementInterpolatorComponent;
struct MovementSoundComponent;
struct NeverChangesSizeFlagComponent;
struct NoActionTimeComponent;
struct OffsetsComponent;
struct OnGroundFlagComponent;
struct OtherJumpRequestComponent;
struct OverlayAlphaComponent;
struct PaintingFlagComponent;
struct ParrotFlagComponent;
struct ParticleEventDispatcherComponent;
struct ParticleEventRequestQueueComponent;
struct PassengerComponent;
struct PassengerRenderingRidingOffsetComponent;
struct PlayerActionComponent;
struct PlayerComponent;
struct PlayerInputRequestComponent;
struct PlayerIsSleepingFlagComponent;
struct PostTickPositionDeltaComponent;
struct PowderSnowBlockFlag;
struct RandomComponent;
struct RandomReferenceComponent;
struct RecalculateControlledByLocalInstanceRequestComponent;
struct RenderRotationComponent;
struct ReplayStateTrackerComponent;
struct ServerPlayerComponent;
struct ServerPlayerCurrentMovementComponent;
struct ShieldFlickerComponent;
struct ShouldPlayMovementSoundComponent;
struct ShouldUpdateBoundingBoxRequestComponent;
struct ShulkerFlagComponent;
struct SoundEventPlayerComponent;
struct SoundEventRequestQueueComponent;
struct SpawnOnDeathComponent;
struct SquidJumpRequestComponent;
struct StandAnimationComponent;
struct StateVectorComponent;
struct StopRidingRequestComponent;
struct SwellComponent;
struct SynchedActorDataComponent;
struct TickDeathNeededComponent;
struct TriggerJumpRequestComponent;
struct UpdateWaterStateRequestComponent;
struct VanillaOffsetComponent;
struct VehicleComponent;
struct WasInWaterFlagComponent;
struct WaterlilyBlockFlag;
struct WebBlockFlag;
struct WingFlapDataComponent;
struct WitherBossFlagComponent;
template <typename T0, typename T1> struct ViewIterator;
template <typename T0> class Optional;
template <typename T0> struct InsideBlockWithPosAndBlockComponent;
template <typename T0> struct InsideBlockWithPosComponent;
template <typename... T0> struct Exclude;
template <typename... T0> struct Include;
// clang-format on

template <typename T0, typename... T1>
class ViewT {};

template <>
class ViewT<::StrictEntityContext, ::ActorOwnerComponent> {
public:
    // ViewT<StrictEntityContext, ActorOwnerComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::
        basic_view<::entt::get_t<::entt::basic_storage<::ActorOwnerComponent, ::EntityId>>, ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::ActorOwnerComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::ActorOwnerComponent>;

    using get_type_list = ::entt::type_list<::ActorOwnerComponent>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 1, 1, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::ActorOwnerComponent>;
#endif

    using returned_type_list = ::entt::type_list<::ActorOwnerComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::LevelComponent, ::SoundEventRequestQueueComponent> {
public:
    // ViewT<StrictEntityContext, LevelComponent, SoundEventRequestQueueComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::LevelComponent, ::EntityId>,
            ::entt::basic_storage<::SoundEventRequestQueueComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::LevelComponent&, ::SoundEventRequestQueueComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::LevelComponent, ::SoundEventRequestQueueComponent>;

    using get_type_list = ::entt::type_list<::LevelComponent, ::SoundEventRequestQueueComponent>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::LevelComponent, ::SoundEventRequestQueueComponent>;
#endif

    using returned_type_list = ::entt::type_list<::LevelComponent, ::SoundEventRequestQueueComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::AABBShapeComponent const, ::ActorDataFlagComponent const> {
public:
    // ViewT<StrictEntityContext, AABBShapeComponent const, ActorDataFlagComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::AABBShapeComponent const&, ::ActorDataFlagComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists =
        ::details::filter_to_type_lists<::AABBShapeComponent const, ::ActorDataFlagComponent const>;

    using get_type_list = ::entt::type_list<::AABBShapeComponent const, ::ActorDataFlagComponent const>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::AABBShapeComponent const, ::ActorDataFlagComponent const>;

    using returned_type_list = ::entt::type_list<::AABBShapeComponent const, ::ActorDataFlagComponent const>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool contains(::StrictEntityContext const& context) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::AABBShapeComponent const,
    ::ActorRotationComponent const,
    ::OffsetsComponent const> {
public:
    // ViewT<StrictEntityContext, AABBShapeComponent const, ActorRotationComponent const, OffsetsComponent const> inner
    // types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorRotationComponent, ::EntityId> const,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId> const>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type =
        ::std::tuple<::AABBShapeComponent const&, ::ActorRotationComponent const&, ::OffsetsComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::
        filter_to_type_lists<::AABBShapeComponent const, ::ActorRotationComponent const, ::OffsetsComponent const>;

    using get_type_list =
        ::entt::type_list<::AABBShapeComponent const, ::ActorRotationComponent const, ::OffsetsComponent const>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 3, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list =
        ::entt::type_list<::AABBShapeComponent const, ::ActorRotationComponent const, ::OffsetsComponent const>;

    using returned_type_list =
        ::entt::type_list<::AABBShapeComponent const, ::ActorRotationComponent const, ::OffsetsComponent const>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 48> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool contains(::StrictEntityContext const& context) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::AABBShapeComponent const, ::PlayerInputRequestComponent> {
public:
    // ViewT<StrictEntityContext, AABBShapeComponent const, PlayerInputRequestComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::PlayerInputRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::AABBShapeComponent const&, ::PlayerInputRequestComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists =
        ::details::filter_to_type_lists<::AABBShapeComponent const, ::PlayerInputRequestComponent>;

    using get_type_list = ::entt::type_list<::AABBShapeComponent const, ::PlayerInputRequestComponent>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::AABBShapeComponent const, ::PlayerInputRequestComponent>;
#endif

    using returned_type_list = ::entt::type_list<::AABBShapeComponent const, ::PlayerInputRequestComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::PlayerInputRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::AABBShapeComponent const> {
public:
    // ViewT<StrictEntityContext, AABBShapeComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::
        basic_view<::entt::get_t<::entt::basic_storage<::AABBShapeComponent, ::EntityId> const>, ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::AABBShapeComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::AABBShapeComponent const>;

    using get_type_list = ::entt::type_list<::AABBShapeComponent const>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 1, 1, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::AABBShapeComponent const>;

    using returned_type_list = ::entt::type_list<::AABBShapeComponent const>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::ActorDataFlagComponent const,
    ::Optional<::ActorDataHorseFlagComponent const>,
    ::Optional<::ActorDataJumpDurationComponent const>,
    ::Optional<::ActorDataBoundingBoxComponent const>,
    ::Optional<::ActorDataSeatOffsetComponent const>> {
public:
    // ViewT<StrictEntityContext, ActorDataFlagComponent const, Optional<ActorDataHorseFlagComponent const>,
    // Optional<ActorDataJumpDurationComponent const>, Optional<ActorDataBoundingBoxComponent const>,
    // Optional<ActorDataSeatOffsetComponent const>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const>,
        ::entt::exclude_t<>>;

    using all_components_type = ::std::tuple<
        ::ActorDataFlagComponent const&,
        ::Optional<::ActorDataHorseFlagComponent const>,
        ::Optional<::ActorDataJumpDurationComponent const>,
        ::Optional<::ActorDataBoundingBoxComponent const>,
        ::Optional<::ActorDataSeatOffsetComponent const>>;

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::ActorDataFlagComponent const,
        ::Optional<::ActorDataHorseFlagComponent const>,
        ::Optional<::ActorDataJumpDurationComponent const>,
        ::Optional<::ActorDataBoundingBoxComponent const>,
        ::Optional<::ActorDataSeatOffsetComponent const>>;

    using get_type_list = ::entt::type_list<::ActorDataFlagComponent const>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 1, 1, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::ActorDataFlagComponent const,
        ::ActorDataHorseFlagComponent const,
        ::ActorDataJumpDurationComponent const,
        ::ActorDataBoundingBoxComponent const,
        ::ActorDataSeatOffsetComponent const>;
#endif

    using returned_type_list = ::entt::type_list<
        ::ActorDataFlagComponent const,
        ::Optional<::ActorDataHorseFlagComponent const>,
        ::Optional<::ActorDataJumpDurationComponent const>,
        ::Optional<::ActorDataBoundingBoxComponent const>,
        ::Optional<::ActorDataSeatOffsetComponent const>>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::optional<::std::tuple<
        ::ActorDataFlagComponent const&,
        ::Optional<::ActorDataHorseFlagComponent const>,
        ::Optional<::ActorDataJumpDurationComponent const>,
        ::Optional<::ActorDataBoundingBoxComponent const>,
        ::Optional<::ActorDataSeatOffsetComponent const>>>
    tryGetAll(::StrictEntityContext const& context) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::ActorDataFlagComponent const,
    ::ActorDefinitionIdentifierComponent const,
    ::ActorUniqueIDComponent const,
    ::DimensionTypeComponent const,
    ::SoundEventPlayerComponent const,
    ::StateVectorComponent const,
    ::AABBShapeComponent const,
    ::Include<::TriggerJumpRequestComponent>,
    ::Exclude<::LavaSlimeFlagComponent>> {
public:
    // ViewT<StrictEntityContext, ActorDataFlagComponent const, ActorDefinitionIdentifierComponent const,
    // ActorUniqueIDComponent const, DimensionTypeComponent const, SoundEventPlayerComponent const, StateVectorComponent
    // const, AABBShapeComponent const, Include<TriggerJumpRequestComponent>, Exclude<LavaSlimeFlagComponent>> inner
    // types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDefinitionIdentifierComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorUniqueIDComponent, ::EntityId> const,
            ::entt::basic_storage<::DimensionTypeComponent, ::EntityId> const,
            ::entt::basic_storage<::SoundEventPlayerComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::TriggerJumpRequestComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::LavaSlimeFlagComponent, ::EntityId>>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::ActorDataFlagComponent const&,
        ::ActorDefinitionIdentifierComponent const&,
        ::ActorUniqueIDComponent const&,
        ::DimensionTypeComponent const&,
        ::SoundEventPlayerComponent const&,
        ::StateVectorComponent const&,
        ::AABBShapeComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<::LavaSlimeFlagComponent>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::ActorDataFlagComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DimensionTypeComponent const,
        ::SoundEventPlayerComponent const,
        ::StateVectorComponent const,
        ::AABBShapeComponent const,
        ::Include<::TriggerJumpRequestComponent>,
        ::Exclude<::LavaSlimeFlagComponent>>;

    using get_type_list = ::entt::type_list<
        ::ActorDataFlagComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DimensionTypeComponent const,
        ::SoundEventPlayerComponent const,
        ::StateVectorComponent const,
        ::AABBShapeComponent const>;

    using include_type_list = ::entt::type_list<::TriggerJumpRequestComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 8, 1>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::ActorDataFlagComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DimensionTypeComponent const,
        ::SoundEventPlayerComponent const,
        ::StateVectorComponent const,
        ::AABBShapeComponent const>;
#endif

    using returned_type_list = ::entt::type_list<
        ::ActorDataFlagComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DimensionTypeComponent const,
        ::SoundEventPlayerComponent const,
        ::StateVectorComponent const,
        ::AABBShapeComponent const>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 88> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::ActorDataFlagComponent const> {
public:
    // ViewT<StrictEntityContext, ActorDataFlagComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::ActorDataFlagComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::ActorDataFlagComponent const>;

    using get_type_list = ::entt::type_list<::ActorDataFlagComponent const>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 1, 1, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::ActorDataFlagComponent const>;

    using returned_type_list = ::entt::type_list<::ActorDataFlagComponent const>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::ActorDataFlagComponent,
    ::Optional<::ActorDataHorseFlagComponent>,
    ::Optional<::ActorDataJumpDurationComponent>,
    ::Optional<::ActorDataBoundingBoxComponent>,
    ::Optional<::ActorDataSeatOffsetComponent>> {
public:
    // ViewT<StrictEntityContext, ActorDataFlagComponent, Optional<ActorDataHorseFlagComponent>,
    // Optional<ActorDataJumpDurationComponent>, Optional<ActorDataBoundingBoxComponent>,
    // Optional<ActorDataSeatOffsetComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::
        basic_view<::entt::get_t<::entt::basic_storage<::ActorDataFlagComponent, ::EntityId>>, ::entt::exclude_t<>>;

    using all_components_type = ::std::tuple<
        ::ActorDataFlagComponent&,
        ::Optional<::ActorDataHorseFlagComponent>,
        ::Optional<::ActorDataJumpDurationComponent>,
        ::Optional<::ActorDataBoundingBoxComponent>,
        ::Optional<::ActorDataSeatOffsetComponent>>;

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::ActorDataFlagComponent,
        ::Optional<::ActorDataHorseFlagComponent>,
        ::Optional<::ActorDataJumpDurationComponent>,
        ::Optional<::ActorDataBoundingBoxComponent>,
        ::Optional<::ActorDataSeatOffsetComponent>>;

    using get_type_list = ::entt::type_list<::ActorDataFlagComponent>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 1, 1, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::ActorDataFlagComponent,
        ::ActorDataHorseFlagComponent,
        ::ActorDataJumpDurationComponent,
        ::ActorDataBoundingBoxComponent,
        ::ActorDataSeatOffsetComponent>;
#endif

    using returned_type_list = ::entt::type_list<
        ::ActorDataFlagComponent,
        ::Optional<::ActorDataHorseFlagComponent>,
        ::Optional<::ActorDataJumpDurationComponent>,
        ::Optional<::ActorDataBoundingBoxComponent>,
        ::Optional<::ActorDataSeatOffsetComponent>>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::ActorGameTypeComponent const> {
public:
    // ViewT<StrictEntityContext, ActorGameTypeComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<::entt::basic_storage<::ActorGameTypeComponent, ::EntityId> const>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::ActorGameTypeComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::ActorGameTypeComponent const>;

    using get_type_list = ::entt::type_list<::ActorGameTypeComponent const>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 1, 1, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::ActorGameTypeComponent const>;

    using returned_type_list = ::entt::type_list<::ActorGameTypeComponent const>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::ActorHeadRotationComponent const> {
public:
    // ViewT<StrictEntityContext, ActorHeadRotationComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<::entt::basic_storage<::ActorHeadRotationComponent, ::EntityId> const>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::ActorHeadRotationComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::ActorHeadRotationComponent const>;

    using get_type_list = ::entt::type_list<::ActorHeadRotationComponent const>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 1, 1, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::ActorHeadRotationComponent const>;

    using returned_type_list = ::entt::type_list<::ActorHeadRotationComponent const>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::ActorRotationComponent const,
    ::RenderRotationComponent const,
    ::StateVectorComponent const,
    ::ActorDataFlagComponent const,
    ::ActorDataSeatOffsetComponent const> {
public:
    // ViewT<StrictEntityContext, ActorRotationComponent const, RenderRotationComponent const, StateVectorComponent
    // const, ActorDataFlagComponent const, ActorDataSeatOffsetComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorRotationComponent, ::EntityId> const,
            ::entt::basic_storage<::RenderRotationComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataSeatOffsetComponent, ::EntityId> const>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::ActorRotationComponent const&,
        ::RenderRotationComponent const&,
        ::StateVectorComponent const&,
        ::ActorDataFlagComponent const&,
        ::ActorDataSeatOffsetComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::ActorRotationComponent const,
        ::RenderRotationComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent const,
        ::ActorDataSeatOffsetComponent const>;

    using get_type_list = ::entt::type_list<
        ::ActorRotationComponent const,
        ::RenderRotationComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent const,
        ::ActorDataSeatOffsetComponent const>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 5, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::ActorRotationComponent const,
        ::RenderRotationComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent const,
        ::ActorDataSeatOffsetComponent const>;

    using returned_type_list = ::entt::type_list<
        ::ActorRotationComponent const,
        ::RenderRotationComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent const,
        ::ActorDataSeatOffsetComponent const>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 64> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorRotationComponent, ::EntityId> const,
            ::entt::basic_storage<::RenderRotationComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataSeatOffsetComponent, ::EntityId> const>,
        ::entt::exclude_t<>> const&
    _get() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::ActorSetPositionRequestComponent const, ::HitboxComponent> {
public:
    // ViewT<StrictEntityContext, ActorSetPositionRequestComponent const, HitboxComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorSetPositionRequestComponent, ::EntityId> const,
            ::entt::basic_storage<::HitboxComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::ActorSetPositionRequestComponent const&, ::HitboxComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists =
        ::details::filter_to_type_lists<::ActorSetPositionRequestComponent const, ::HitboxComponent>;

    using get_type_list = ::entt::type_list<::ActorSetPositionRequestComponent const, ::HitboxComponent>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::ActorSetPositionRequestComponent const, ::HitboxComponent>;
#endif

    using returned_type_list = ::entt::type_list<::ActorSetPositionRequestComponent const, ::HitboxComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::ActorSetPositionRequestComponent const,
    ::OffsetsComponent const,
    ::AABBShapeComponent,
    ::StateVectorComponent,
    ::Optional<::PaintingFlagComponent>> {
public:
    // ViewT<StrictEntityContext, ActorSetPositionRequestComponent const, OffsetsComponent const, AABBShapeComponent,
    // StateVectorComponent, Optional<PaintingFlagComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorSetPositionRequestComponent, ::EntityId> const,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId>,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::ActorSetPositionRequestComponent const&,
        ::OffsetsComponent const&,
        ::AABBShapeComponent&,
        ::StateVectorComponent&,
        ::Optional<::PaintingFlagComponent>>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::ActorSetPositionRequestComponent const,
        ::OffsetsComponent const,
        ::AABBShapeComponent,
        ::StateVectorComponent,
        ::Optional<::PaintingFlagComponent>>;

    using get_type_list = ::entt::type_list<
        ::ActorSetPositionRequestComponent const,
        ::OffsetsComponent const,
        ::AABBShapeComponent,
        ::StateVectorComponent>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 4, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::ActorSetPositionRequestComponent const,
        ::OffsetsComponent const,
        ::AABBShapeComponent,
        ::StateVectorComponent,
        ::PaintingFlagComponent>;
#endif

    using returned_type_list = ::entt::type_list<
        ::ActorSetPositionRequestComponent const,
        ::OffsetsComponent const,
        ::AABBShapeComponent,
        ::StateVectorComponent,
        ::Optional<::PaintingFlagComponent>>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 56> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorSetPositionRequestComponent, ::EntityId> const,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId>,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>>,
        ::entt::exclude_t<>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::ActorTypeComponent const> {
public:
    // ViewT<StrictEntityContext, ActorTypeComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::
        basic_view<::entt::get_t<::entt::basic_storage<::ActorTypeComponent, ::EntityId> const>, ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::ActorTypeComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::ActorTypeComponent const>;

    using get_type_list = ::entt::type_list<::ActorTypeComponent const>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 1, 1, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::ActorTypeComponent const>;

    using returned_type_list = ::entt::type_list<::ActorTypeComponent const>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::ClientRewind::ApplyReplayStateTrackerRequestComponent,
    ::ActorDataDirtyFlagsComponent> {
public:
    // ViewT<StrictEntityContext, ClientRewind::ApplyReplayStateTrackerRequestComponent, ActorDataDirtyFlagsComponent>
    // inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ClientRewind::ApplyReplayStateTrackerRequestComponent, ::EntityId>,
            ::entt::basic_storage<::ActorDataDirtyFlagsComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type =
        ::std::tuple<::ClientRewind::ApplyReplayStateTrackerRequestComponent&, ::ActorDataDirtyFlagsComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::
        filter_to_type_lists<::ClientRewind::ApplyReplayStateTrackerRequestComponent, ::ActorDataDirtyFlagsComponent>;

    using get_type_list =
        ::entt::type_list<::ClientRewind::ApplyReplayStateTrackerRequestComponent, ::ActorDataDirtyFlagsComponent>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list =
        ::entt::type_list<::ClientRewind::ApplyReplayStateTrackerRequestComponent, ::ActorDataDirtyFlagsComponent>;
#endif

    using returned_type_list =
        ::entt::type_list<::ClientRewind::ApplyReplayStateTrackerRequestComponent, ::ActorDataDirtyFlagsComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::DimensionTypeComponent const,
    ::AABBShapeComponent const,
    ::MaxAutoStepComponent const,
    ::Optional<::CollidableMobNearFlagComponent const>,
    ::MoveRequestComponent,
    ::Optional<::MinecartFlagComponent const>> {
public:
    // ViewT<StrictEntityContext, DimensionTypeComponent const, AABBShapeComponent const, MaxAutoStepComponent const,
    // Optional<CollidableMobNearFlagComponent const>, MoveRequestComponent, Optional<MinecartFlagComponent const>>
    // inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::DimensionTypeComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::MaxAutoStepComponent, ::EntityId> const,
            ::entt::basic_storage<::MoveRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::DimensionTypeComponent const&,
        ::AABBShapeComponent const&,
        ::MaxAutoStepComponent const&,
        ::Optional<::CollidableMobNearFlagComponent const>,
        ::MoveRequestComponent&,
        ::Optional<::MinecartFlagComponent const>>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::DimensionTypeComponent const,
        ::AABBShapeComponent const,
        ::MaxAutoStepComponent const,
        ::Optional<::CollidableMobNearFlagComponent const>,
        ::MoveRequestComponent,
        ::Optional<::MinecartFlagComponent const>>;

    using get_type_list = ::entt::type_list<
        ::DimensionTypeComponent const,
        ::AABBShapeComponent const,
        ::MaxAutoStepComponent const,
        ::MoveRequestComponent>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 4, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::DimensionTypeComponent const,
        ::AABBShapeComponent const,
        ::MaxAutoStepComponent const,
        ::CollidableMobNearFlagComponent const,
        ::MoveRequestComponent,
        ::MinecartFlagComponent const>;
#endif

    using returned_type_list = ::entt::type_list<
        ::DimensionTypeComponent const,
        ::AABBShapeComponent const,
        ::MaxAutoStepComponent const,
        ::Optional<::CollidableMobNearFlagComponent const>,
        ::MoveRequestComponent,
        ::Optional<::MinecartFlagComponent const>>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 56> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::DimensionTypeComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::MaxAutoStepComponent, ::EntityId> const,
            ::entt::basic_storage<::MoveRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::DimensionTypeComponent const> {
public:
    // ViewT<StrictEntityContext, DimensionTypeComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<::entt::basic_storage<::DimensionTypeComponent, ::EntityId> const>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::DimensionTypeComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::DimensionTypeComponent const>;

    using get_type_list = ::entt::type_list<::DimensionTypeComponent const>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 1, 1, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::DimensionTypeComponent const>;
#endif

    using returned_type_list = ::entt::type_list<::DimensionTypeComponent const>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Exclude<::BoatFlagComponent>,
    ::InsideBubbleColumnBlockComponent const,
    ::FallDistanceComponent,
    ::StateVectorComponent,
    ::Optional<::MovementAbilitiesComponent const>> {
public:
    // ViewT<StrictEntityContext, Exclude<BoatFlagComponent>, InsideBubbleColumnBlockComponent const,
    // FallDistanceComponent, StateVectorComponent, Optional<MovementAbilitiesComponent const>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::InsideBubbleColumnBlockComponent, ::EntityId> const,
            ::entt::basic_storage<::FallDistanceComponent, ::EntityId>,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::BoatFlagComponent, ::EntityId>>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::InsideBubbleColumnBlockComponent const&,
        ::FallDistanceComponent&,
        ::StateVectorComponent&,
        ::Optional<::MovementAbilitiesComponent const>>;
#endif

    using exclude_type_list = ::entt::type_list<::BoatFlagComponent>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Exclude<::BoatFlagComponent>,
        ::InsideBubbleColumnBlockComponent const,
        ::FallDistanceComponent,
        ::StateVectorComponent,
        ::Optional<::MovementAbilitiesComponent const>>;

    using get_type_list =
        ::entt::type_list<::InsideBubbleColumnBlockComponent const, ::FallDistanceComponent, ::StateVectorComponent>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 3, 1>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::InsideBubbleColumnBlockComponent const,
        ::FallDistanceComponent,
        ::StateVectorComponent,
        ::MovementAbilitiesComponent const>;
#endif

    using returned_type_list = ::entt::type_list<
        ::InsideBubbleColumnBlockComponent const,
        ::FallDistanceComponent,
        ::StateVectorComponent,
        ::Optional<::MovementAbilitiesComponent const>>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 48> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::InsideBubbleColumnBlockComponent, ::EntityId> const,
            ::entt::basic_storage<::FallDistanceComponent, ::EntityId>,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::BoatFlagComponent, ::EntityId>>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Exclude<::PassengerComponent>,
    ::Include<::ActorMovementTickNeededComponent, ::PlayerComponent>,
    ::Optional<::OnGroundFlagComponent const>,
    ::Optional<::WasInWaterFlagComponent const>,
    ::ExhaustionComponent const,
    ::ActorGameTypeComponent const,
    ::ServerPlayerCurrentMovementComponent const,
    ::StateVectorComponent const,
    ::ActorDataFlagComponent const> {
public:
    // ViewT<StrictEntityContext, Exclude<PassengerComponent>, Include<ActorMovementTickNeededComponent,
    // PlayerComponent>, Optional<OnGroundFlagComponent const>, Optional<WasInWaterFlagComponent const>,
    // ExhaustionComponent const, ActorGameTypeComponent const, ServerPlayerCurrentMovementComponent const,
    // StateVectorComponent const, ActorDataFlagComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ExhaustionComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorGameTypeComponent, ::EntityId> const,
            ::entt::basic_storage<::ServerPlayerCurrentMovementComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId>,
            ::entt::basic_storage<::PlayerComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::PassengerComponent, ::EntityId>>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::Optional<::OnGroundFlagComponent const>,
        ::Optional<::WasInWaterFlagComponent const>,
        ::ExhaustionComponent const&,
        ::ActorGameTypeComponent const&,
        ::ServerPlayerCurrentMovementComponent const&,
        ::StateVectorComponent const&,
        ::ActorDataFlagComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<::PassengerComponent>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Exclude<::PassengerComponent>,
        ::Include<::ActorMovementTickNeededComponent, ::PlayerComponent>,
        ::Optional<::OnGroundFlagComponent const>,
        ::Optional<::WasInWaterFlagComponent const>,
        ::ExhaustionComponent const,
        ::ActorGameTypeComponent const,
        ::ServerPlayerCurrentMovementComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent const>;

    using get_type_list = ::entt::type_list<
        ::ExhaustionComponent const,
        ::ActorGameTypeComponent const,
        ::ServerPlayerCurrentMovementComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent const>;

    using include_type_list = ::entt::type_list<::ActorMovementTickNeededComponent, ::PlayerComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 7, 1>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::OnGroundFlagComponent const,
        ::WasInWaterFlagComponent const,
        ::ExhaustionComponent const,
        ::ActorGameTypeComponent const,
        ::ServerPlayerCurrentMovementComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent const>;
#endif

    using returned_type_list = ::entt::type_list<
        ::Optional<::OnGroundFlagComponent const>,
        ::Optional<::WasInWaterFlagComponent const>,
        ::ExhaustionComponent const,
        ::ActorGameTypeComponent const,
        ::ServerPlayerCurrentMovementComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent const>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 80> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ExhaustionComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorGameTypeComponent, ::EntityId> const,
            ::entt::basic_storage<::ServerPlayerCurrentMovementComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId>,
            ::entt::basic_storage<::PlayerComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::PassengerComponent, ::EntityId>>> const& _get() const;

    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ExhaustionComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorGameTypeComponent, ::EntityId> const,
            ::entt::basic_storage<::ServerPlayerCurrentMovementComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId>,
            ::entt::basic_storage<::PlayerComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::PassengerComponent, ::EntityId>>> const&
    _getAndRefresh() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Exclude<::WasInWaterFlagComponent>,
    ::InsideBlockWithPosAndBlockComponent<::HoneyBlockFlag> const,
    ::AABBShapeComponent const,
    ::StateVectorComponent,
    ::FallDistanceComponent> {
public:
    // ViewT<StrictEntityContext, Exclude<WasInWaterFlagComponent>, InsideBlockWithPosAndBlockComponent<HoneyBlockFlag>
    // const, AABBShapeComponent const, StateVectorComponent, FallDistanceComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::InsideBlockWithPosAndBlockComponent<::HoneyBlockFlag>, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::FallDistanceComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::WasInWaterFlagComponent, ::EntityId>>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::InsideBlockWithPosAndBlockComponent<::HoneyBlockFlag> const&,
        ::AABBShapeComponent const&,
        ::StateVectorComponent&,
        ::FallDistanceComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<::WasInWaterFlagComponent>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Exclude<::WasInWaterFlagComponent>,
        ::InsideBlockWithPosAndBlockComponent<::HoneyBlockFlag> const,
        ::AABBShapeComponent const,
        ::StateVectorComponent,
        ::FallDistanceComponent>;

    using get_type_list = ::entt::type_list<
        ::InsideBlockWithPosAndBlockComponent<::HoneyBlockFlag> const,
        ::AABBShapeComponent const,
        ::StateVectorComponent,
        ::FallDistanceComponent>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 4, 1>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::InsideBlockWithPosAndBlockComponent<::HoneyBlockFlag> const,
        ::AABBShapeComponent const,
        ::StateVectorComponent,
        ::FallDistanceComponent>;
#endif

    using returned_type_list = ::entt::type_list<
        ::InsideBlockWithPosAndBlockComponent<::HoneyBlockFlag> const,
        ::AABBShapeComponent const,
        ::StateVectorComponent,
        ::FallDistanceComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 56> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::InsideBlockWithPosAndBlockComponent<::HoneyBlockFlag>, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::FallDistanceComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::WasInWaterFlagComponent, ::EntityId>>> const&
    _get() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::FallDistanceComponent const> {
public:
    // ViewT<StrictEntityContext, FallDistanceComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<::entt::basic_storage<::FallDistanceComponent, ::EntityId> const>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::FallDistanceComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::FallDistanceComponent const>;

    using get_type_list = ::entt::type_list<::FallDistanceComponent const>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 1, 1, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::FallDistanceComponent const>;

    using returned_type_list = ::entt::type_list<::FallDistanceComponent const>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ActorAddedFlagComponent>,
    ::Exclude<::ActorRemovedFlagComponent, ::PlayerComponent>,
    ::ActorOwnerComponent const,
    ::ChunkPositionComponent const,
    ::StateVectorComponent const> {
public:
    // ViewT<StrictEntityContext, Include<ActorAddedFlagComponent>, Exclude<ActorRemovedFlagComponent, PlayerComponent>,
    // ActorOwnerComponent const, ChunkPositionComponent const, StateVectorComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorOwnerComponent, ::EntityId> const,
            ::entt::basic_storage<::ChunkPositionComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorAddedFlagComponent, ::EntityId>>,
        ::entt::exclude_t<
            ::entt::basic_storage<::ActorRemovedFlagComponent, ::EntityId>,
            ::entt::basic_storage<::PlayerComponent, ::EntityId>>>;

#if !defined(LL_PLAT_A)
    using all_components_type =
        ::std::tuple<::ActorOwnerComponent const&, ::ChunkPositionComponent const&, ::StateVectorComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<::ActorRemovedFlagComponent, ::PlayerComponent>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ActorAddedFlagComponent>,
        ::Exclude<::ActorRemovedFlagComponent, ::PlayerComponent>,
        ::ActorOwnerComponent const,
        ::ChunkPositionComponent const,
        ::StateVectorComponent const>;

    using get_type_list =
        ::entt::type_list<::ActorOwnerComponent const, ::ChunkPositionComponent const, ::StateVectorComponent const>;

    using include_type_list = ::entt::type_list<::ActorAddedFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 4, 2>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list =
        ::entt::type_list<::ActorOwnerComponent const, ::ChunkPositionComponent const, ::StateVectorComponent const>;
#endif

    using returned_type_list =
        ::entt::type_list<::ActorOwnerComponent const, ::ChunkPositionComponent const, ::StateVectorComponent const>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 64> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ActorAddedFlagComponent>,
    ::Exclude<::ActorRemovedFlagComponent, ::PlayerComponent>,
    ::ChunkPositionComponent const,
    ::StateVectorComponent const> {
public:
    // ViewT<StrictEntityContext, Include<ActorAddedFlagComponent>, Exclude<ActorRemovedFlagComponent, PlayerComponent>,
    // ChunkPositionComponent const, StateVectorComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ChunkPositionComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorAddedFlagComponent, ::EntityId>>,
        ::entt::exclude_t<
            ::entt::basic_storage<::ActorRemovedFlagComponent, ::EntityId>,
            ::entt::basic_storage<::PlayerComponent, ::EntityId>>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::ChunkPositionComponent const&, ::StateVectorComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<::ActorRemovedFlagComponent, ::PlayerComponent>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ActorAddedFlagComponent>,
        ::Exclude<::ActorRemovedFlagComponent, ::PlayerComponent>,
        ::ChunkPositionComponent const,
        ::StateVectorComponent const>;

    using get_type_list = ::entt::type_list<::ChunkPositionComponent const, ::StateVectorComponent const>;

    using include_type_list = ::entt::type_list<::ActorAddedFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 3, 2>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::ChunkPositionComponent const, ::StateVectorComponent const>;
#endif

    using returned_type_list = ::entt::type_list<::ChunkPositionComponent const, ::StateVectorComponent const>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 56> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ActorMovementTickNeededComponent, ::MobFlagComponent>,
    ::ActorInWallDetectionComponent const,
    ::StateVectorComponent const,
    ::AABBShapeComponent const,
    ::SynchedActorDataComponent const,
    ::OffsetsComponent const,
    ::Optional<::VehicleComponent const>> {
public:
    // ViewT<StrictEntityContext, Include<ActorMovementTickNeededComponent, MobFlagComponent>,
    // ActorInWallDetectionComponent const, StateVectorComponent const, AABBShapeComponent const,
    // SynchedActorDataComponent const, OffsetsComponent const, Optional<VehicleComponent const>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorInWallDetectionComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::SynchedActorDataComponent, ::EntityId> const,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId>,
            ::entt::basic_storage<::MobFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::ActorInWallDetectionComponent const&,
        ::StateVectorComponent const&,
        ::AABBShapeComponent const&,
        ::SynchedActorDataComponent const&,
        ::OffsetsComponent const&,
        ::Optional<::VehicleComponent const>>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ActorMovementTickNeededComponent, ::MobFlagComponent>,
        ::ActorInWallDetectionComponent const,
        ::StateVectorComponent const,
        ::AABBShapeComponent const,
        ::SynchedActorDataComponent const,
        ::OffsetsComponent const,
        ::Optional<::VehicleComponent const>>;

    using get_type_list = ::entt::type_list<
        ::ActorInWallDetectionComponent const,
        ::StateVectorComponent const,
        ::AABBShapeComponent const,
        ::SynchedActorDataComponent const,
        ::OffsetsComponent const>;

    using include_type_list = ::entt::type_list<::ActorMovementTickNeededComponent, ::MobFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 7, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::ActorInWallDetectionComponent const,
        ::StateVectorComponent const,
        ::AABBShapeComponent const,
        ::SynchedActorDataComponent const,
        ::OffsetsComponent const,
        ::VehicleComponent const>;
#endif

    using returned_type_list = ::entt::type_list<
        ::ActorInWallDetectionComponent const,
        ::StateVectorComponent const,
        ::AABBShapeComponent const,
        ::SynchedActorDataComponent const,
        ::OffsetsComponent const,
        ::Optional<::VehicleComponent const>>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 80> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorInWallDetectionComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::SynchedActorDataComponent, ::EntityId> const,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId>,
            ::entt::basic_storage<::MobFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ActorMovementTickNeededComponent, ::MonsterFlagComponent>,
    ::AABBShapeComponent const,
    ::OffsetsComponent const,
    ::StateVectorComponent const,
    ::NoActionTimeComponent> {
public:
    // ViewT<StrictEntityContext, Include<ActorMovementTickNeededComponent, MonsterFlagComponent>, AABBShapeComponent
    // const, OffsetsComponent const, StateVectorComponent const, NoActionTimeComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::NoActionTimeComponent, ::EntityId>,
            ::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId>,
            ::entt::basic_storage<::MonsterFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::AABBShapeComponent const&,
        ::OffsetsComponent const&,
        ::StateVectorComponent const&,
        ::NoActionTimeComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ActorMovementTickNeededComponent, ::MonsterFlagComponent>,
        ::AABBShapeComponent const,
        ::OffsetsComponent const,
        ::StateVectorComponent const,
        ::NoActionTimeComponent>;

    using get_type_list = ::entt::type_list<
        ::AABBShapeComponent const,
        ::OffsetsComponent const,
        ::StateVectorComponent const,
        ::NoActionTimeComponent>;

    using include_type_list = ::entt::type_list<::ActorMovementTickNeededComponent, ::MonsterFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 6, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::AABBShapeComponent const,
        ::OffsetsComponent const,
        ::StateVectorComponent const,
        ::NoActionTimeComponent>;
#endif

    using returned_type_list = ::entt::type_list<
        ::AABBShapeComponent const,
        ::OffsetsComponent const,
        ::StateVectorComponent const,
        ::NoActionTimeComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 72> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::NoActionTimeComponent, ::EntityId>,
            ::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId>,
            ::entt::basic_storage<::MonsterFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>> const&
    _get() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ActorMovementTickNeededComponent, ::MoveTowardsClosestSpaceFlagComponent>,
    ::Exclude<::PassengerComponent>,
    ::ActorDataFlagComponent const,
    ::AABBShapeComponent const,
    ::DepenetrationComponent const,
    ::Optional<::MovementInterpolatorComponent const>,
    ::StateVectorComponent> {
public:
    // ViewT<StrictEntityContext, Include<ActorMovementTickNeededComponent, MoveTowardsClosestSpaceFlagComponent>,
    // Exclude<PassengerComponent>, ActorDataFlagComponent const, AABBShapeComponent const, DepenetrationComponent
    // const, Optional<MovementInterpolatorComponent const>, StateVectorComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::DepenetrationComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId>,
            ::entt::basic_storage<::MoveTowardsClosestSpaceFlagComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::PassengerComponent, ::EntityId>>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::ActorDataFlagComponent const&,
        ::AABBShapeComponent const&,
        ::DepenetrationComponent const&,
        ::Optional<::MovementInterpolatorComponent const>,
        ::StateVectorComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<::PassengerComponent>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ActorMovementTickNeededComponent, ::MoveTowardsClosestSpaceFlagComponent>,
        ::Exclude<::PassengerComponent>,
        ::ActorDataFlagComponent const,
        ::AABBShapeComponent const,
        ::DepenetrationComponent const,
        ::Optional<::MovementInterpolatorComponent const>,
        ::StateVectorComponent>;

    using get_type_list = ::entt::type_list<
        ::ActorDataFlagComponent const,
        ::AABBShapeComponent const,
        ::DepenetrationComponent const,
        ::StateVectorComponent>;

    using include_type_list =
        ::entt::type_list<::ActorMovementTickNeededComponent, ::MoveTowardsClosestSpaceFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 6, 1>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::ActorDataFlagComponent const,
        ::AABBShapeComponent const,
        ::DepenetrationComponent const,
        ::MovementInterpolatorComponent const,
        ::StateVectorComponent>;
#endif

    using returned_type_list = ::entt::type_list<
        ::ActorDataFlagComponent const,
        ::AABBShapeComponent const,
        ::DepenetrationComponent const,
        ::Optional<::MovementInterpolatorComponent const>,
        ::StateVectorComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 72> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::DepenetrationComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId>,
            ::entt::basic_storage<::MoveTowardsClosestSpaceFlagComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::PassengerComponent, ::EntityId>>> const&
    _get() const;

#if defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::DepenetrationComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId>,
            ::entt::basic_storage<::MoveTowardsClosestSpaceFlagComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::PassengerComponent, ::EntityId>>> const& _getAndRefresh() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ActorSetPositionRequestComponent, ::LocalPlayerComponent>,
    ::ActorOwnerComponent const> {
public:
    // ViewT<StrictEntityContext, Include<ActorSetPositionRequestComponent, LocalPlayerComponent>, ActorOwnerComponent
    // const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorOwnerComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorSetPositionRequestComponent, ::EntityId>,
            ::entt::basic_storage<::LocalPlayerComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::ActorOwnerComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ActorSetPositionRequestComponent, ::LocalPlayerComponent>,
        ::ActorOwnerComponent const>;

    using get_type_list = ::entt::type_list<::ActorOwnerComponent const>;

    using include_type_list = ::entt::type_list<::ActorSetPositionRequestComponent, ::LocalPlayerComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 3, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::ActorOwnerComponent const>;
#endif

    using returned_type_list = ::entt::type_list<::ActorOwnerComponent const>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 48> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::ActorSetPositionRequestComponent, ::LocalPlayerComponent>> {
public:
    // ViewT<StrictEntityContext, Include<ActorSetPositionRequestComponent, LocalPlayerComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorSetPositionRequestComponent, ::EntityId>,
            ::entt::basic_storage<::LocalPlayerComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists =
        ::details::filter_to_type_lists<::Include<::ActorSetPositionRequestComponent, ::LocalPlayerComponent>>;

    using get_type_list = ::entt::type_list<>;

    using include_type_list = ::entt::type_list<::ActorSetPositionRequestComponent, ::LocalPlayerComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<>;
#endif

    using returned_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ActorSetPositionRequestComponent, ::ShulkerFlagComponent>,
    ::StateVectorComponent const,
    ::SynchedActorDataComponent,
    ::ActorDataFlagComponent,
    ::ActorDataDirtyFlagsComponent> {
public:
    // ViewT<StrictEntityContext, Include<ActorSetPositionRequestComponent, ShulkerFlagComponent>, StateVectorComponent
    // const, SynchedActorDataComponent, ActorDataFlagComponent, ActorDataDirtyFlagsComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::SynchedActorDataComponent, ::EntityId>,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId>,
            ::entt::basic_storage<::ActorDataDirtyFlagsComponent, ::EntityId>,
            ::entt::basic_storage<::ActorSetPositionRequestComponent, ::EntityId>,
            ::entt::basic_storage<::ShulkerFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::StateVectorComponent const&,
        ::SynchedActorDataComponent&,
        ::ActorDataFlagComponent&,
        ::ActorDataDirtyFlagsComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ActorSetPositionRequestComponent, ::ShulkerFlagComponent>,
        ::StateVectorComponent const,
        ::SynchedActorDataComponent,
        ::ActorDataFlagComponent,
        ::ActorDataDirtyFlagsComponent>;

    using get_type_list = ::entt::type_list<
        ::StateVectorComponent const,
        ::SynchedActorDataComponent,
        ::ActorDataFlagComponent,
        ::ActorDataDirtyFlagsComponent>;

    using include_type_list = ::entt::type_list<::ActorSetPositionRequestComponent, ::ShulkerFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 6, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::StateVectorComponent const,
        ::SynchedActorDataComponent,
        ::ActorDataFlagComponent,
        ::ActorDataDirtyFlagsComponent>;
#endif

    using returned_type_list = ::entt::type_list<
        ::StateVectorComponent const,
        ::SynchedActorDataComponent,
        ::ActorDataFlagComponent,
        ::ActorDataDirtyFlagsComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 72> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::SynchedActorDataComponent, ::EntityId>,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId>,
            ::entt::basic_storage<::ActorDataDirtyFlagsComponent, ::EntityId>,
            ::entt::basic_storage<::ActorSetPositionRequestComponent, ::EntityId>,
            ::entt::basic_storage<::ShulkerFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>> const&
    _get() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ActorTickedComponent, ::TickDeathNeededComponent, ::EnderDragonFlagComponent>,
    ::ActorDataFlagComponent const,
    ::ActorDefinitionIdentifierComponent const,
    ::ActorUniqueIDComponent const,
    ::DeathTickingComponent const,
    ::DimensionTypeComponent const,
    ::SoundEventPlayerComponent const,
    ::ActorOwnerComponent,
    ::StateVectorComponent,
    ::WingFlapDataComponent,
    ::Optional<::BossComponent>> {
public:
    // ViewT<StrictEntityContext, Include<ActorTickedComponent, TickDeathNeededComponent, EnderDragonFlagComponent>,
    // ActorDataFlagComponent const, ActorDefinitionIdentifierComponent const, ActorUniqueIDComponent const,
    // DeathTickingComponent const, DimensionTypeComponent const, SoundEventPlayerComponent const, ActorOwnerComponent,
    // StateVectorComponent, WingFlapDataComponent, Optional<BossComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDefinitionIdentifierComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorUniqueIDComponent, ::EntityId> const,
            ::entt::basic_storage<::DeathTickingComponent, ::EntityId> const,
            ::entt::basic_storage<::DimensionTypeComponent, ::EntityId> const,
            ::entt::basic_storage<::SoundEventPlayerComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorOwnerComponent, ::EntityId>,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::WingFlapDataComponent, ::EntityId>,
            ::entt::basic_storage<::ActorTickedComponent, ::EntityId>,
            ::entt::basic_storage<::TickDeathNeededComponent, ::EntityId>,
            ::entt::basic_storage<::EnderDragonFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::ActorDataFlagComponent const&,
        ::ActorDefinitionIdentifierComponent const&,
        ::ActorUniqueIDComponent const&,
        ::DeathTickingComponent const&,
        ::DimensionTypeComponent const&,
        ::SoundEventPlayerComponent const&,
        ::ActorOwnerComponent&,
        ::StateVectorComponent&,
        ::WingFlapDataComponent&,
        ::Optional<::BossComponent>>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ActorTickedComponent, ::TickDeathNeededComponent, ::EnderDragonFlagComponent>,
        ::ActorDataFlagComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DeathTickingComponent const,
        ::DimensionTypeComponent const,
        ::SoundEventPlayerComponent const,
        ::ActorOwnerComponent,
        ::StateVectorComponent,
        ::WingFlapDataComponent,
        ::Optional<::BossComponent>>;

    using get_type_list = ::entt::type_list<
        ::ActorDataFlagComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DeathTickingComponent const,
        ::DimensionTypeComponent const,
        ::SoundEventPlayerComponent const,
        ::ActorOwnerComponent,
        ::StateVectorComponent,
        ::WingFlapDataComponent>;

    using include_type_list =
        ::entt::type_list<::ActorTickedComponent, ::TickDeathNeededComponent, ::EnderDragonFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 12, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::ActorDataFlagComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DeathTickingComponent const,
        ::DimensionTypeComponent const,
        ::SoundEventPlayerComponent const,
        ::ActorOwnerComponent,
        ::StateVectorComponent,
        ::WingFlapDataComponent,
        ::BossComponent>;
#endif

    using returned_type_list = ::entt::type_list<
        ::ActorDataFlagComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DeathTickingComponent const,
        ::DimensionTypeComponent const,
        ::SoundEventPlayerComponent const,
        ::ActorOwnerComponent,
        ::StateVectorComponent,
        ::WingFlapDataComponent,
        ::Optional<::BossComponent>>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>   mUnkd7d537;
    ::ll::UntypedStorage<8, 120> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>   mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ActorTickedComponent, ::TickDeathNeededComponent, ::EnderDragonFlagComponent>,
    ::DeathTickingComponent const,
    ::ActorOwnerComponent,
    ::ParticleEventDispatcherComponent,
    ::RandomReferenceComponent,
    ::StateVectorComponent,
    ::WingFlapDataComponent> {
public:
    // ViewT<StrictEntityContext, Include<ActorTickedComponent, TickDeathNeededComponent, EnderDragonFlagComponent>,
    // DeathTickingComponent const, ActorOwnerComponent, ParticleEventDispatcherComponent, RandomReferenceComponent,
    // StateVectorComponent, WingFlapDataComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::DeathTickingComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorOwnerComponent, ::EntityId>,
            ::entt::basic_storage<::ParticleEventDispatcherComponent, ::EntityId>,
            ::entt::basic_storage<::RandomReferenceComponent, ::EntityId>,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::WingFlapDataComponent, ::EntityId>,
            ::entt::basic_storage<::ActorTickedComponent, ::EntityId>,
            ::entt::basic_storage<::TickDeathNeededComponent, ::EntityId>,
            ::entt::basic_storage<::EnderDragonFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::DeathTickingComponent const&,
        ::ActorOwnerComponent&,
        ::ParticleEventDispatcherComponent&,
        ::RandomReferenceComponent&,
        ::StateVectorComponent&,
        ::WingFlapDataComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ActorTickedComponent, ::TickDeathNeededComponent, ::EnderDragonFlagComponent>,
        ::DeathTickingComponent const,
        ::ActorOwnerComponent,
        ::ParticleEventDispatcherComponent,
        ::RandomReferenceComponent,
        ::StateVectorComponent,
        ::WingFlapDataComponent>;

    using get_type_list = ::entt::type_list<
        ::DeathTickingComponent const,
        ::ActorOwnerComponent,
        ::ParticleEventDispatcherComponent,
        ::RandomReferenceComponent,
        ::StateVectorComponent,
        ::WingFlapDataComponent>;

    using include_type_list =
        ::entt::type_list<::ActorTickedComponent, ::TickDeathNeededComponent, ::EnderDragonFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 9, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::DeathTickingComponent const,
        ::ActorOwnerComponent,
        ::ParticleEventDispatcherComponent,
        ::RandomReferenceComponent,
        ::StateVectorComponent,
        ::WingFlapDataComponent>;
#endif

    using returned_type_list = ::entt::type_list<
        ::DeathTickingComponent const,
        ::ActorOwnerComponent,
        ::ParticleEventDispatcherComponent,
        ::RandomReferenceComponent,
        ::StateVectorComponent,
        ::WingFlapDataComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 96> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ActorTickedComponent, ::TickDeathNeededComponent, ::MobFlagComponent>,
    ::AABBShapeComponent const,
    ::ActorDefinitionIdentifierComponent const,
    ::ActorUniqueIDComponent const,
    ::DimensionTypeComponent const,
    ::OffsetsComponent const,
    ::SoundEventPlayerComponent const,
    ::StateVectorComponent const,
    ::ActorDataFlagComponent,
    ::ActorDataDirtyFlagsComponent,
    ::ActorOwnerComponent,
    ::DeathTickingComponent,
    ::Optional<::ExperienceRewardComponent>,
    ::Optional<::PlayerComponent>,
    ::Optional<::SpawnOnDeathComponent>> {
public:
    // ViewT<StrictEntityContext, Include<ActorTickedComponent, TickDeathNeededComponent, MobFlagComponent>,
    // AABBShapeComponent const, ActorDefinitionIdentifierComponent const, ActorUniqueIDComponent const,
    // DimensionTypeComponent const, OffsetsComponent const, SoundEventPlayerComponent const, StateVectorComponent
    // const, ActorDataFlagComponent, ActorDataDirtyFlagsComponent, ActorOwnerComponent, DeathTickingComponent,
    // Optional<ExperienceRewardComponent>, Optional<PlayerComponent>, Optional<SpawnOnDeathComponent>> inner types
    // define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDefinitionIdentifierComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorUniqueIDComponent, ::EntityId> const,
            ::entt::basic_storage<::DimensionTypeComponent, ::EntityId> const,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId> const,
            ::entt::basic_storage<::SoundEventPlayerComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId>,
            ::entt::basic_storage<::ActorDataDirtyFlagsComponent, ::EntityId>,
            ::entt::basic_storage<::ActorOwnerComponent, ::EntityId>,
            ::entt::basic_storage<::DeathTickingComponent, ::EntityId>,
            ::entt::basic_storage<::ActorTickedComponent, ::EntityId>,
            ::entt::basic_storage<::TickDeathNeededComponent, ::EntityId>,
            ::entt::basic_storage<::MobFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::AABBShapeComponent const&,
        ::ActorDefinitionIdentifierComponent const&,
        ::ActorUniqueIDComponent const&,
        ::DimensionTypeComponent const&,
        ::OffsetsComponent const&,
        ::SoundEventPlayerComponent const&,
        ::StateVectorComponent const&,
        ::ActorDataFlagComponent&,
        ::ActorDataDirtyFlagsComponent&,
        ::ActorOwnerComponent&,
        ::DeathTickingComponent&,
        ::Optional<::ExperienceRewardComponent>,
        ::Optional<::PlayerComponent>,
        ::Optional<::SpawnOnDeathComponent>>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ActorTickedComponent, ::TickDeathNeededComponent, ::MobFlagComponent>,
        ::AABBShapeComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DimensionTypeComponent const,
        ::OffsetsComponent const,
        ::SoundEventPlayerComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent,
        ::ActorDataDirtyFlagsComponent,
        ::ActorOwnerComponent,
        ::DeathTickingComponent,
        ::Optional<::ExperienceRewardComponent>,
        ::Optional<::PlayerComponent>,
        ::Optional<::SpawnOnDeathComponent>>;

    using get_type_list = ::entt::type_list<
        ::AABBShapeComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DimensionTypeComponent const,
        ::OffsetsComponent const,
        ::SoundEventPlayerComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent,
        ::ActorDataDirtyFlagsComponent,
        ::ActorOwnerComponent,
        ::DeathTickingComponent>;

    using include_type_list = ::entt::type_list<::ActorTickedComponent, ::TickDeathNeededComponent, ::MobFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 14, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::AABBShapeComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DimensionTypeComponent const,
        ::OffsetsComponent const,
        ::SoundEventPlayerComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent,
        ::ActorDataDirtyFlagsComponent,
        ::ActorOwnerComponent,
        ::DeathTickingComponent,
        ::ExperienceRewardComponent,
        ::PlayerComponent,
        ::SpawnOnDeathComponent>;
#endif

    using returned_type_list = ::entt::type_list<
        ::AABBShapeComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DimensionTypeComponent const,
        ::OffsetsComponent const,
        ::SoundEventPlayerComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent,
        ::ActorDataDirtyFlagsComponent,
        ::ActorOwnerComponent,
        ::DeathTickingComponent,
        ::Optional<::ExperienceRewardComponent>,
        ::Optional<::PlayerComponent>,
        ::Optional<::SpawnOnDeathComponent>>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>   mUnkd7d537;
    ::ll::UntypedStorage<8, 136> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>   mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ActorTickedComponent, ::TickDeathNeededComponent, ::MobFlagComponent>,
    ::AABBShapeComponent const,
    ::ActorDefinitionIdentifierComponent const,
    ::ActorUniqueIDComponent const,
    ::DimensionTypeComponent const,
    ::OffsetsComponent const,
    ::SoundEventPlayerComponent const,
    ::StateVectorComponent const,
    ::ActorDataFlagComponent,
    ::ActorDataDirtyFlagsComponent,
    ::ActorOwnerComponent,
    ::DeathTickingComponent,
    ::Optional<::PlayerComponent>> {
public:
    // ViewT<StrictEntityContext, Include<ActorTickedComponent, TickDeathNeededComponent, MobFlagComponent>,
    // AABBShapeComponent const, ActorDefinitionIdentifierComponent const, ActorUniqueIDComponent const,
    // DimensionTypeComponent const, OffsetsComponent const, SoundEventPlayerComponent const, StateVectorComponent
    // const, ActorDataFlagComponent, ActorDataDirtyFlagsComponent, ActorOwnerComponent, DeathTickingComponent,
    // Optional<PlayerComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDefinitionIdentifierComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorUniqueIDComponent, ::EntityId> const,
            ::entt::basic_storage<::DimensionTypeComponent, ::EntityId> const,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId> const,
            ::entt::basic_storage<::SoundEventPlayerComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId>,
            ::entt::basic_storage<::ActorDataDirtyFlagsComponent, ::EntityId>,
            ::entt::basic_storage<::ActorOwnerComponent, ::EntityId>,
            ::entt::basic_storage<::DeathTickingComponent, ::EntityId>,
            ::entt::basic_storage<::ActorTickedComponent, ::EntityId>,
            ::entt::basic_storage<::TickDeathNeededComponent, ::EntityId>,
            ::entt::basic_storage<::MobFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::AABBShapeComponent const&,
        ::ActorDefinitionIdentifierComponent const&,
        ::ActorUniqueIDComponent const&,
        ::DimensionTypeComponent const&,
        ::OffsetsComponent const&,
        ::SoundEventPlayerComponent const&,
        ::StateVectorComponent const&,
        ::ActorDataFlagComponent&,
        ::ActorDataDirtyFlagsComponent&,
        ::ActorOwnerComponent&,
        ::DeathTickingComponent&,
        ::Optional<::PlayerComponent>>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ActorTickedComponent, ::TickDeathNeededComponent, ::MobFlagComponent>,
        ::AABBShapeComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DimensionTypeComponent const,
        ::OffsetsComponent const,
        ::SoundEventPlayerComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent,
        ::ActorDataDirtyFlagsComponent,
        ::ActorOwnerComponent,
        ::DeathTickingComponent,
        ::Optional<::PlayerComponent>>;

    using get_type_list = ::entt::type_list<
        ::AABBShapeComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DimensionTypeComponent const,
        ::OffsetsComponent const,
        ::SoundEventPlayerComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent,
        ::ActorDataDirtyFlagsComponent,
        ::ActorOwnerComponent,
        ::DeathTickingComponent>;

    using include_type_list = ::entt::type_list<::ActorTickedComponent, ::TickDeathNeededComponent, ::MobFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 14, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::AABBShapeComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DimensionTypeComponent const,
        ::OffsetsComponent const,
        ::SoundEventPlayerComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent,
        ::ActorDataDirtyFlagsComponent,
        ::ActorOwnerComponent,
        ::DeathTickingComponent,
        ::PlayerComponent>;
#endif

    using returned_type_list = ::entt::type_list<
        ::AABBShapeComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DimensionTypeComponent const,
        ::OffsetsComponent const,
        ::SoundEventPlayerComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent,
        ::ActorDataDirtyFlagsComponent,
        ::ActorOwnerComponent,
        ::DeathTickingComponent,
        ::Optional<::PlayerComponent>>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>   mUnkd7d537;
    ::ll::UntypedStorage<8, 136> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>   mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ActorTickedComponent, ::TickDeathNeededComponent, ::WitherBossFlagComponent>,
    ::ActorDataFlagComponent const,
    ::ActorDefinitionIdentifierComponent const,
    ::ActorUniqueIDComponent const,
    ::DeathTickingComponent const,
    ::DimensionTypeComponent const,
    ::SoundEventPlayerComponent const,
    ::StateVectorComponent const,
    ::ActorOwnerComponent,
    ::OverlayAlphaComponent,
    ::ShieldFlickerComponent,
    ::SwellComponent,
    ::SynchedActorDataComponent,
    ::Optional<::ExperienceRewardComponent const>> {
public:
    // ViewT<StrictEntityContext, Include<ActorTickedComponent, TickDeathNeededComponent, WitherBossFlagComponent>,
    // ActorDataFlagComponent const, ActorDefinitionIdentifierComponent const, ActorUniqueIDComponent const,
    // DeathTickingComponent const, DimensionTypeComponent const, SoundEventPlayerComponent const, StateVectorComponent
    // const, ActorOwnerComponent, OverlayAlphaComponent, ShieldFlickerComponent, SwellComponent,
    // SynchedActorDataComponent, Optional<ExperienceRewardComponent const>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDefinitionIdentifierComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorUniqueIDComponent, ::EntityId> const,
            ::entt::basic_storage<::DeathTickingComponent, ::EntityId> const,
            ::entt::basic_storage<::DimensionTypeComponent, ::EntityId> const,
            ::entt::basic_storage<::SoundEventPlayerComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorOwnerComponent, ::EntityId>,
            ::entt::basic_storage<::OverlayAlphaComponent, ::EntityId>,
            ::entt::basic_storage<::ShieldFlickerComponent, ::EntityId>,
            ::entt::basic_storage<::SwellComponent, ::EntityId>,
            ::entt::basic_storage<::SynchedActorDataComponent, ::EntityId>,
            ::entt::basic_storage<::ActorTickedComponent, ::EntityId>,
            ::entt::basic_storage<::TickDeathNeededComponent, ::EntityId>,
            ::entt::basic_storage<::WitherBossFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::ActorDataFlagComponent const&,
        ::ActorDefinitionIdentifierComponent const&,
        ::ActorUniqueIDComponent const&,
        ::DeathTickingComponent const&,
        ::DimensionTypeComponent const&,
        ::SoundEventPlayerComponent const&,
        ::StateVectorComponent const&,
        ::ActorOwnerComponent&,
        ::OverlayAlphaComponent&,
        ::ShieldFlickerComponent&,
        ::SwellComponent&,
        ::SynchedActorDataComponent&,
        ::Optional<::ExperienceRewardComponent const>>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ActorTickedComponent, ::TickDeathNeededComponent, ::WitherBossFlagComponent>,
        ::ActorDataFlagComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DeathTickingComponent const,
        ::DimensionTypeComponent const,
        ::SoundEventPlayerComponent const,
        ::StateVectorComponent const,
        ::ActorOwnerComponent,
        ::OverlayAlphaComponent,
        ::ShieldFlickerComponent,
        ::SwellComponent,
        ::SynchedActorDataComponent,
        ::Optional<::ExperienceRewardComponent const>>;

    using get_type_list = ::entt::type_list<
        ::ActorDataFlagComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DeathTickingComponent const,
        ::DimensionTypeComponent const,
        ::SoundEventPlayerComponent const,
        ::StateVectorComponent const,
        ::ActorOwnerComponent,
        ::OverlayAlphaComponent,
        ::ShieldFlickerComponent,
        ::SwellComponent,
        ::SynchedActorDataComponent>;

    using include_type_list =
        ::entt::type_list<::ActorTickedComponent, ::TickDeathNeededComponent, ::WitherBossFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 15, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::ActorDataFlagComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DeathTickingComponent const,
        ::DimensionTypeComponent const,
        ::SoundEventPlayerComponent const,
        ::StateVectorComponent const,
        ::ActorOwnerComponent,
        ::OverlayAlphaComponent,
        ::ShieldFlickerComponent,
        ::SwellComponent,
        ::SynchedActorDataComponent,
        ::ExperienceRewardComponent const>;
#endif

    using returned_type_list = ::entt::type_list<
        ::ActorDataFlagComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DeathTickingComponent const,
        ::DimensionTypeComponent const,
        ::SoundEventPlayerComponent const,
        ::StateVectorComponent const,
        ::ActorOwnerComponent,
        ::OverlayAlphaComponent,
        ::ShieldFlickerComponent,
        ::SwellComponent,
        ::SynchedActorDataComponent,
        ::Optional<::ExperienceRewardComponent const>>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>   mUnkd7d537;
    ::ll::UntypedStorage<8, 144> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>   mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ActorTickedComponent, ::TickDeathNeededComponent, ::WitherBossFlagComponent>,
    ::DeathTickingComponent const,
    ::OverlayAlphaComponent,
    ::ShieldFlickerComponent,
    ::SwellComponent,
    ::SynchedActorDataComponent> {
public:
    // ViewT<StrictEntityContext, Include<ActorTickedComponent, TickDeathNeededComponent, WitherBossFlagComponent>,
    // DeathTickingComponent const, OverlayAlphaComponent, ShieldFlickerComponent, SwellComponent,
    // SynchedActorDataComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::DeathTickingComponent, ::EntityId> const,
            ::entt::basic_storage<::OverlayAlphaComponent, ::EntityId>,
            ::entt::basic_storage<::ShieldFlickerComponent, ::EntityId>,
            ::entt::basic_storage<::SwellComponent, ::EntityId>,
            ::entt::basic_storage<::SynchedActorDataComponent, ::EntityId>,
            ::entt::basic_storage<::ActorTickedComponent, ::EntityId>,
            ::entt::basic_storage<::TickDeathNeededComponent, ::EntityId>,
            ::entt::basic_storage<::WitherBossFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::DeathTickingComponent const&,
        ::OverlayAlphaComponent&,
        ::ShieldFlickerComponent&,
        ::SwellComponent&,
        ::SynchedActorDataComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ActorTickedComponent, ::TickDeathNeededComponent, ::WitherBossFlagComponent>,
        ::DeathTickingComponent const,
        ::OverlayAlphaComponent,
        ::ShieldFlickerComponent,
        ::SwellComponent,
        ::SynchedActorDataComponent>;

    using get_type_list = ::entt::type_list<
        ::DeathTickingComponent const,
        ::OverlayAlphaComponent,
        ::ShieldFlickerComponent,
        ::SwellComponent,
        ::SynchedActorDataComponent>;

    using include_type_list =
        ::entt::type_list<::ActorTickedComponent, ::TickDeathNeededComponent, ::WitherBossFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 8, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::DeathTickingComponent const,
        ::OverlayAlphaComponent,
        ::ShieldFlickerComponent,
        ::SwellComponent,
        ::SynchedActorDataComponent>;
#endif

    using returned_type_list = ::entt::type_list<
        ::DeathTickingComponent const,
        ::OverlayAlphaComponent,
        ::ShieldFlickerComponent,
        ::SwellComponent,
        ::SynchedActorDataComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 88> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::BlazeFlagComponent>> {
public:
    // ViewT<StrictEntityContext, Include<BlazeFlagComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType =
        ::entt::basic_view<::entt::get_t<::entt::basic_storage<::BlazeFlagComponent, ::EntityId>>, ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::Include<::BlazeFlagComponent>>;

    using get_type_list = ::entt::type_list<>;

    using include_type_list = ::entt::type_list<::BlazeFlagComponent>;
#endif

    using iterator =
        ::ViewIterator<::StrictEntityContext, ::entt::internal::sparse_set_iterator<::std::vector<::EntityId>>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<>;

    using returned_type_list = ::entt::type_list<>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::BoatFlagComponent, ::ActorMovementTickNeededComponent>,
    ::Exclude<::VehicleComponent>> {
public:
    // ViewT<StrictEntityContext, Include<BoatFlagComponent, ActorMovementTickNeededComponent>,
    // Exclude<VehicleComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::BoatFlagComponent, ::EntityId>,
            ::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::VehicleComponent, ::EntityId>>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<>;
#endif

    using exclude_type_list = ::entt::type_list<::VehicleComponent>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::BoatFlagComponent, ::ActorMovementTickNeededComponent>,
        ::Exclude<::VehicleComponent>>;

    using get_type_list = ::entt::type_list<>;

    using include_type_list = ::entt::type_list<::BoatFlagComponent, ::ActorMovementTickNeededComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 1>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<>;
#endif

    using returned_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::BoatFlagComponent, ::ActorMovementTickNeededComponent>,
    ::VehicleComponent const> {
public:
    // ViewT<StrictEntityContext, Include<BoatFlagComponent, ActorMovementTickNeededComponent>, VehicleComponent const>
    // inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::VehicleComponent, ::EntityId> const,
            ::entt::basic_storage<::BoatFlagComponent, ::EntityId>,
            ::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::VehicleComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::BoatFlagComponent, ::ActorMovementTickNeededComponent>,
        ::VehicleComponent const>;

    using get_type_list = ::entt::type_list<::VehicleComponent const>;

    using include_type_list = ::entt::type_list<::BoatFlagComponent, ::ActorMovementTickNeededComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 3, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::VehicleComponent const>;
#endif

    using returned_type_list = ::entt::type_list<::VehicleComponent const>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 48> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::VehicleComponent, ::EntityId> const,
            ::entt::basic_storage<::BoatFlagComponent, ::EntityId>,
            ::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId>>,
        ::entt::exclude_t<>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::BoatFlagComponent, ::RecalculateControlledByLocalInstanceRequestComponent>,
    ::Exclude<::VehicleComponent>> {
public:
    // ViewT<StrictEntityContext, Include<BoatFlagComponent, RecalculateControlledByLocalInstanceRequestComponent>,
    // Exclude<VehicleComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::BoatFlagComponent, ::EntityId>,
            ::entt::basic_storage<::RecalculateControlledByLocalInstanceRequestComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::VehicleComponent, ::EntityId>>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<>;
#endif

    using exclude_type_list = ::entt::type_list<::VehicleComponent>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::BoatFlagComponent, ::RecalculateControlledByLocalInstanceRequestComponent>,
        ::Exclude<::VehicleComponent>>;

    using get_type_list = ::entt::type_list<>;

    using include_type_list =
        ::entt::type_list<::BoatFlagComponent, ::RecalculateControlledByLocalInstanceRequestComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 1>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<>;
#endif

    using returned_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::BoatFlagComponent, ::RecalculateControlledByLocalInstanceRequestComponent>,
    ::VehicleComponent const> {
public:
    // ViewT<StrictEntityContext, Include<BoatFlagComponent, RecalculateControlledByLocalInstanceRequestComponent>,
    // VehicleComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::VehicleComponent, ::EntityId> const,
            ::entt::basic_storage<::BoatFlagComponent, ::EntityId>,
            ::entt::basic_storage<::RecalculateControlledByLocalInstanceRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::VehicleComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::BoatFlagComponent, ::RecalculateControlledByLocalInstanceRequestComponent>,
        ::VehicleComponent const>;

    using get_type_list = ::entt::type_list<::VehicleComponent const>;

    using include_type_list =
        ::entt::type_list<::BoatFlagComponent, ::RecalculateControlledByLocalInstanceRequestComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 3, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::VehicleComponent const>;
#endif

    using returned_type_list = ::entt::type_list<::VehicleComponent const>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 48> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::VehicleComponent, ::EntityId> const,
            ::entt::basic_storage<::BoatFlagComponent, ::EntityId>,
            ::entt::basic_storage<::RecalculateControlledByLocalInstanceRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::BoatFlagComponent>, ::Exclude<::VehicleComponent>> {
public:
    // ViewT<StrictEntityContext, Include<BoatFlagComponent>, Exclude<VehicleComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<::entt::basic_storage<::BoatFlagComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::VehicleComponent, ::EntityId>>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<>;
#endif

    using exclude_type_list = ::entt::type_list<::VehicleComponent>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists =
        ::details::filter_to_type_lists<::Include<::BoatFlagComponent>, ::Exclude<::VehicleComponent>>;

    using get_type_list = ::entt::type_list<>;

    using include_type_list = ::entt::type_list<::BoatFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 1, 1>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<>;
#endif

    using returned_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 32> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<::entt::basic_storage<::BoatFlagComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::VehicleComponent, ::EntityId>>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::BoatFlagComponent>,
    ::InsideBlockWithPosComponent<::WaterlilyBlockFlag> const,
    ::StateVectorComponent> {
public:
    // ViewT<StrictEntityContext, Include<BoatFlagComponent>, InsideBlockWithPosComponent<WaterlilyBlockFlag> const,
    // StateVectorComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::InsideBlockWithPosComponent<::WaterlilyBlockFlag>, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::BoatFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type =
        ::std::tuple<::InsideBlockWithPosComponent<::WaterlilyBlockFlag> const&, ::StateVectorComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::BoatFlagComponent>,
        ::InsideBlockWithPosComponent<::WaterlilyBlockFlag> const,
        ::StateVectorComponent>;

    using get_type_list =
        ::entt::type_list<::InsideBlockWithPosComponent<::WaterlilyBlockFlag> const, ::StateVectorComponent>;

    using include_type_list = ::entt::type_list<::BoatFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 3, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list =
        ::entt::type_list<::InsideBlockWithPosComponent<::WaterlilyBlockFlag> const, ::StateVectorComponent>;
#endif

    using returned_type_list =
        ::entt::type_list<::InsideBlockWithPosComponent<::WaterlilyBlockFlag> const, ::StateVectorComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 48> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::InsideBlockWithPosComponent<::WaterlilyBlockFlag>, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::BoatFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::BoatFlagComponent>,
    ::InsideBubbleColumnBlockComponent const,
    ::FallDistanceComponent,
    ::StateVectorComponent,
    ::ActorOwnerComponent> {
public:
    // ViewT<StrictEntityContext, Include<BoatFlagComponent>, InsideBubbleColumnBlockComponent const,
    // FallDistanceComponent, StateVectorComponent, ActorOwnerComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::InsideBubbleColumnBlockComponent, ::EntityId> const,
            ::entt::basic_storage<::FallDistanceComponent, ::EntityId>,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::ActorOwnerComponent, ::EntityId>,
            ::entt::basic_storage<::BoatFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::InsideBubbleColumnBlockComponent const&,
        ::FallDistanceComponent&,
        ::StateVectorComponent&,
        ::ActorOwnerComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::BoatFlagComponent>,
        ::InsideBubbleColumnBlockComponent const,
        ::FallDistanceComponent,
        ::StateVectorComponent,
        ::ActorOwnerComponent>;

    using get_type_list = ::entt::type_list<
        ::InsideBubbleColumnBlockComponent const,
        ::FallDistanceComponent,
        ::StateVectorComponent,
        ::ActorOwnerComponent>;

    using include_type_list = ::entt::type_list<::BoatFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 5, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::InsideBubbleColumnBlockComponent const,
        ::FallDistanceComponent,
        ::StateVectorComponent,
        ::ActorOwnerComponent>;
#endif

    using returned_type_list = ::entt::type_list<
        ::InsideBubbleColumnBlockComponent const,
        ::FallDistanceComponent,
        ::StateVectorComponent,
        ::ActorOwnerComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 64> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::InsideBubbleColumnBlockComponent, ::EntityId> const,
            ::entt::basic_storage<::FallDistanceComponent, ::EntityId>,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::ActorOwnerComponent, ::EntityId>,
            ::entt::basic_storage<::BoatFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>> const&
    _get() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::BoatFlagComponent>, ::VehicleComponent const> {
public:
    // ViewT<StrictEntityContext, Include<BoatFlagComponent>, VehicleComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::VehicleComponent, ::EntityId> const,
            ::entt::basic_storage<::BoatFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::VehicleComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists =
        ::details::filter_to_type_lists<::Include<::BoatFlagComponent>, ::VehicleComponent const>;

    using get_type_list = ::entt::type_list<::VehicleComponent const>;

    using include_type_list = ::entt::type_list<::BoatFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::VehicleComponent const>;
#endif

    using returned_type_list = ::entt::type_list<::VehicleComponent const>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::CamelFlagComponent>, ::ActorDataFlagComponent const> {
public:
    // ViewT<StrictEntityContext, Include<CamelFlagComponent>, ActorDataFlagComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::CamelFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::ActorDataFlagComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists =
        ::details::filter_to_type_lists<::Include<::CamelFlagComponent>, ::ActorDataFlagComponent const>;

    using get_type_list = ::entt::type_list<::ActorDataFlagComponent const>;

    using include_type_list = ::entt::type_list<::CamelFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::ActorDataFlagComponent const>;

    using returned_type_list = ::entt::type_list<::ActorDataFlagComponent const>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::CanStandOnPowderSnowComponent>> {
public:
    // ViewT<StrictEntityContext, Include<CanStandOnPowderSnowComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<::entt::basic_storage<::CanStandOnPowderSnowComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::Include<::CanStandOnPowderSnowComponent>>;

    using get_type_list = ::entt::type_list<>;

    using include_type_list = ::entt::type_list<::CanStandOnPowderSnowComponent>;
#endif

    using iterator =
        ::ViewIterator<::StrictEntityContext, ::entt::internal::sparse_set_iterator<::std::vector<::EntityId>>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<>;

    using returned_type_list = ::entt::type_list<>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::CanStandOnPowderSnowFromEquipmentComponent>> {
public:
    // ViewT<StrictEntityContext, Include<CanStandOnPowderSnowFromEquipmentComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<::entt::basic_storage<::CanStandOnPowderSnowFromEquipmentComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists =
        ::details::filter_to_type_lists<::Include<::CanStandOnPowderSnowFromEquipmentComponent>>;

    using get_type_list = ::entt::type_list<>;

    using include_type_list = ::entt::type_list<::CanStandOnPowderSnowFromEquipmentComponent>;
#endif

    using iterator =
        ::ViewIterator<::StrictEntityContext, ::entt::internal::sparse_set_iterator<::std::vector<::EntityId>>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<>;

    using returned_type_list = ::entt::type_list<>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::CollidableMobFlagComponent>, ::AABBShapeComponent const> {
public:
    // ViewT<StrictEntityContext, Include<CollidableMobFlagComponent>, AABBShapeComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::CollidableMobFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::AABBShapeComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists =
        ::details::filter_to_type_lists<::Include<::CollidableMobFlagComponent>, ::AABBShapeComponent const>;

    using get_type_list = ::entt::type_list<::AABBShapeComponent const>;

    using include_type_list = ::entt::type_list<::CollidableMobFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::AABBShapeComponent const>;

    using returned_type_list = ::entt::type_list<::AABBShapeComponent const>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool contains(::StrictEntityContext const& context) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::FallingBlockFlagComponent>> {
public:
    // ViewT<StrictEntityContext, Include<FallingBlockFlagComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::
        basic_view<::entt::get_t<::entt::basic_storage<::FallingBlockFlagComponent, ::EntityId>>, ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::Include<::FallingBlockFlagComponent>>;

    using get_type_list = ::entt::type_list<>;

    using include_type_list = ::entt::type_list<::FallingBlockFlagComponent>;
#endif

    using iterator =
        ::ViewIterator<::StrictEntityContext, ::entt::internal::sparse_set_iterator<::std::vector<::EntityId>>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<>;

    using returned_type_list = ::entt::type_list<>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::HorseFlagComponent, ::ActorMovementTickNeededComponent>,
    ::Exclude<::VehicleComponent>> {
public:
    // ViewT<StrictEntityContext, Include<HorseFlagComponent, ActorMovementTickNeededComponent>,
    // Exclude<VehicleComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::HorseFlagComponent, ::EntityId>,
            ::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::VehicleComponent, ::EntityId>>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<>;
#endif

    using exclude_type_list = ::entt::type_list<::VehicleComponent>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::HorseFlagComponent, ::ActorMovementTickNeededComponent>,
        ::Exclude<::VehicleComponent>>;

    using get_type_list = ::entt::type_list<>;

    using include_type_list = ::entt::type_list<::HorseFlagComponent, ::ActorMovementTickNeededComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 1>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<>;
#endif

    using returned_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::HorseFlagComponent, ::ActorMovementTickNeededComponent>,
    ::VehicleComponent const,
    ::ActorDataFlagComponent const> {
public:
    // ViewT<StrictEntityContext, Include<HorseFlagComponent, ActorMovementTickNeededComponent>, VehicleComponent const,
    // ActorDataFlagComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::VehicleComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::HorseFlagComponent, ::EntityId>,
            ::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::VehicleComponent const&, ::ActorDataFlagComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::HorseFlagComponent, ::ActorMovementTickNeededComponent>,
        ::VehicleComponent const,
        ::ActorDataFlagComponent const>;

    using get_type_list = ::entt::type_list<::VehicleComponent const, ::ActorDataFlagComponent const>;

    using include_type_list = ::entt::type_list<::HorseFlagComponent, ::ActorMovementTickNeededComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 4, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::VehicleComponent const, ::ActorDataFlagComponent const>;
#endif

    using returned_type_list = ::entt::type_list<::VehicleComponent const, ::ActorDataFlagComponent const>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 56> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::VehicleComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::HorseFlagComponent, ::EntityId>,
            ::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId>>,
        ::entt::exclude_t<>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::HorseFlagComponent, ::RecalculateControlledByLocalInstanceRequestComponent>,
    ::Exclude<::VehicleComponent>> {
public:
    // ViewT<StrictEntityContext, Include<HorseFlagComponent, RecalculateControlledByLocalInstanceRequestComponent>,
    // Exclude<VehicleComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::HorseFlagComponent, ::EntityId>,
            ::entt::basic_storage<::RecalculateControlledByLocalInstanceRequestComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::VehicleComponent, ::EntityId>>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<>;
#endif

    using exclude_type_list = ::entt::type_list<::VehicleComponent>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::HorseFlagComponent, ::RecalculateControlledByLocalInstanceRequestComponent>,
        ::Exclude<::VehicleComponent>>;

    using get_type_list = ::entt::type_list<>;

    using include_type_list =
        ::entt::type_list<::HorseFlagComponent, ::RecalculateControlledByLocalInstanceRequestComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 1>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<>;
#endif

    using returned_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::HorseFlagComponent, ::RecalculateControlledByLocalInstanceRequestComponent>,
    ::VehicleComponent const,
    ::ActorDataFlagComponent const> {
public:
    // ViewT<StrictEntityContext, Include<HorseFlagComponent, RecalculateControlledByLocalInstanceRequestComponent>,
    // VehicleComponent const, ActorDataFlagComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::VehicleComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::HorseFlagComponent, ::EntityId>,
            ::entt::basic_storage<::RecalculateControlledByLocalInstanceRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::VehicleComponent const&, ::ActorDataFlagComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::HorseFlagComponent, ::RecalculateControlledByLocalInstanceRequestComponent>,
        ::VehicleComponent const,
        ::ActorDataFlagComponent const>;

    using get_type_list = ::entt::type_list<::VehicleComponent const, ::ActorDataFlagComponent const>;

    using include_type_list =
        ::entt::type_list<::HorseFlagComponent, ::RecalculateControlledByLocalInstanceRequestComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 4, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::VehicleComponent const, ::ActorDataFlagComponent const>;
#endif

    using returned_type_list = ::entt::type_list<::VehicleComponent const, ::ActorDataFlagComponent const>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 56> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::VehicleComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::HorseFlagComponent, ::EntityId>,
            ::entt::basic_storage<::RecalculateControlledByLocalInstanceRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::HorseFlagComponent>, ::Exclude<::VehicleComponent>> {
public:
    // ViewT<StrictEntityContext, Include<HorseFlagComponent>, Exclude<VehicleComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<::entt::basic_storage<::HorseFlagComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::VehicleComponent, ::EntityId>>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<>;
#endif

    using exclude_type_list = ::entt::type_list<::VehicleComponent>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists =
        ::details::filter_to_type_lists<::Include<::HorseFlagComponent>, ::Exclude<::VehicleComponent>>;

    using get_type_list = ::entt::type_list<>;

    using include_type_list = ::entt::type_list<::HorseFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 1, 1>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<>;
#endif

    using returned_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 32> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<::entt::basic_storage<::HorseFlagComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::VehicleComponent, ::EntityId>>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::HorseFlagComponent>, ::StandAnimationComponent const> {
public:
    // ViewT<StrictEntityContext, Include<HorseFlagComponent>, StandAnimationComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::StandAnimationComponent, ::EntityId> const,
            ::entt::basic_storage<::HorseFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::StandAnimationComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists =
        ::details::filter_to_type_lists<::Include<::HorseFlagComponent>, ::StandAnimationComponent const>;

    using get_type_list = ::entt::type_list<::StandAnimationComponent const>;

    using include_type_list = ::entt::type_list<::HorseFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::StandAnimationComponent const>;

    using returned_type_list = ::entt::type_list<::StandAnimationComponent const>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool contains(::StrictEntityContext const& context) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::HorseFlagComponent>,
    ::VehicleComponent const,
    ::ActorDataFlagComponent const> {
public:
    // ViewT<StrictEntityContext, Include<HorseFlagComponent>, VehicleComponent const, ActorDataFlagComponent const>
    // inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::VehicleComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::HorseFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::VehicleComponent const&, ::ActorDataFlagComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::
        filter_to_type_lists<::Include<::HorseFlagComponent>, ::VehicleComponent const, ::ActorDataFlagComponent const>;

    using get_type_list = ::entt::type_list<::VehicleComponent const, ::ActorDataFlagComponent const>;

    using include_type_list = ::entt::type_list<::HorseFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 3, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::VehicleComponent const, ::ActorDataFlagComponent const>;
#endif

    using returned_type_list = ::entt::type_list<::VehicleComponent const, ::ActorDataFlagComponent const>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 48> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag>, ::MobFlagComponent>,
    ::Exclude<
        ::FreezingComponent,
        ::FreezingImmuneFromEquipmentComponent,
        ::FreezingImmuneComponent,
        ::IsDeadFlagComponent>> {
public:
    // ViewT<StrictEntityContext, Include<InsideBlockWithPosAndBlockComponent<PowderSnowBlockFlag>, MobFlagComponent>,
    // Exclude<FreezingComponent, FreezingImmuneFromEquipmentComponent, FreezingImmuneComponent, IsDeadFlagComponent>>
    // inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag>, ::EntityId>,
            ::entt::basic_storage<::MobFlagComponent, ::EntityId>>,
        ::entt::exclude_t<
            ::entt::basic_storage<::FreezingComponent, ::EntityId>,
            ::entt::basic_storage<::FreezingImmuneFromEquipmentComponent, ::EntityId>,
            ::entt::basic_storage<::FreezingImmuneComponent, ::EntityId>,
            ::entt::basic_storage<::IsDeadFlagComponent, ::EntityId>>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<>;
#endif

    using exclude_type_list = ::entt::type_list<
        ::FreezingComponent,
        ::FreezingImmuneFromEquipmentComponent,
        ::FreezingImmuneComponent,
        ::IsDeadFlagComponent>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag>, ::MobFlagComponent>,
        ::Exclude<
            ::FreezingComponent,
            ::FreezingImmuneFromEquipmentComponent,
            ::FreezingImmuneComponent,
            ::IsDeadFlagComponent>>;

    using get_type_list = ::entt::type_list<>;

    using include_type_list =
        ::entt::type_list<::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag>, ::MobFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 4>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<>;
#endif

    using returned_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 64> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::InterpolateMovementNeededComponent>,
    ::ReplayStateComponent,
    ::ReplayStateTrackerComponent> {
public:
    // ViewT<StrictEntityContext, Include<InterpolateMovementNeededComponent>, ReplayStateComponent,
    // ReplayStateTrackerComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ReplayStateComponent, ::EntityId>,
            ::entt::basic_storage<::ReplayStateTrackerComponent, ::EntityId>,
            ::entt::basic_storage<::InterpolateMovementNeededComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::ReplayStateComponent&, ::ReplayStateTrackerComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::InterpolateMovementNeededComponent>,
        ::ReplayStateComponent,
        ::ReplayStateTrackerComponent>;

    using get_type_list = ::entt::type_list<::ReplayStateComponent, ::ReplayStateTrackerComponent>;

    using include_type_list = ::entt::type_list<::InterpolateMovementNeededComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 3, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::ReplayStateComponent, ::ReplayStateTrackerComponent>;
#endif

    using returned_type_list = ::entt::type_list<::ReplayStateComponent, ::ReplayStateTrackerComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 48> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::InterpolateMovementNeededComponent>, ::ActorGameTypeComponent const> {
public:
    // ViewT<StrictEntityContext, Include<InterpolateMovementNeededComponent>, ActorGameTypeComponent const> inner types
    // define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorGameTypeComponent, ::EntityId> const,
            ::entt::basic_storage<::InterpolateMovementNeededComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::ActorGameTypeComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::
        filter_to_type_lists<::Include<::InterpolateMovementNeededComponent>, ::ActorGameTypeComponent const>;

    using get_type_list = ::entt::type_list<::ActorGameTypeComponent const>;

    using include_type_list = ::entt::type_list<::InterpolateMovementNeededComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::ActorGameTypeComponent const>;
#endif

    using returned_type_list = ::entt::type_list<::ActorGameTypeComponent const>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::InterpolateMovementNeededComponent>,
    ::Exclude<::IgnoresEntityInsideFlagComponent>,
    ::AABBShapeComponent const,
    ::DimensionTypeComponent const,
    ::InsideBlockComponent,
    ::Optional<::ActorMovementTickNeededComponent const>> {
public:
    // ViewT<StrictEntityContext, Include<InterpolateMovementNeededComponent>,
    // Exclude<IgnoresEntityInsideFlagComponent>, AABBShapeComponent const, DimensionTypeComponent const,
    // InsideBlockComponent, Optional<ActorMovementTickNeededComponent const>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::DimensionTypeComponent, ::EntityId> const,
            ::entt::basic_storage<::InsideBlockComponent, ::EntityId>,
            ::entt::basic_storage<::InterpolateMovementNeededComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::IgnoresEntityInsideFlagComponent, ::EntityId>>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::AABBShapeComponent const&,
        ::DimensionTypeComponent const&,
        ::InsideBlockComponent&,
        ::Optional<::ActorMovementTickNeededComponent const>>;
#endif

    using exclude_type_list = ::entt::type_list<::IgnoresEntityInsideFlagComponent>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::InterpolateMovementNeededComponent>,
        ::Exclude<::IgnoresEntityInsideFlagComponent>,
        ::AABBShapeComponent const,
        ::DimensionTypeComponent const,
        ::InsideBlockComponent,
        ::Optional<::ActorMovementTickNeededComponent const>>;

    using get_type_list =
        ::entt::type_list<::AABBShapeComponent const, ::DimensionTypeComponent const, ::InsideBlockComponent>;

    using include_type_list = ::entt::type_list<::InterpolateMovementNeededComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 4, 1>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::AABBShapeComponent const,
        ::DimensionTypeComponent const,
        ::InsideBlockComponent,
        ::ActorMovementTickNeededComponent const>;
#endif

    using returned_type_list = ::entt::type_list<
        ::AABBShapeComponent const,
        ::DimensionTypeComponent const,
        ::InsideBlockComponent,
        ::Optional<::ActorMovementTickNeededComponent const>>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 56> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::DimensionTypeComponent, ::EntityId> const,
            ::entt::basic_storage<::InsideBlockComponent, ::EntityId>,
            ::entt::basic_storage<::InterpolateMovementNeededComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::IgnoresEntityInsideFlagComponent, ::EntityId>>> const&
    _get() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::InterpolateMovementNeededComponent>, ::ReplayStateTrackerComponent> {
public:
    // ViewT<StrictEntityContext, Include<InterpolateMovementNeededComponent>, ReplayStateTrackerComponent> inner types
    // define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ReplayStateTrackerComponent, ::EntityId>,
            ::entt::basic_storage<::InterpolateMovementNeededComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::ReplayStateTrackerComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists =
        ::details::filter_to_type_lists<::Include<::InterpolateMovementNeededComponent>, ::ReplayStateTrackerComponent>;

    using get_type_list = ::entt::type_list<::ReplayStateTrackerComponent>;

    using include_type_list = ::entt::type_list<::InterpolateMovementNeededComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::ReplayStateTrackerComponent>;
#endif

    using returned_type_list = ::entt::type_list<::ReplayStateTrackerComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::LavaSlimeFlagComponent>> {
public:
    // ViewT<StrictEntityContext, Include<LavaSlimeFlagComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::
        basic_view<::entt::get_t<::entt::basic_storage<::LavaSlimeFlagComponent, ::EntityId>>, ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::Include<::LavaSlimeFlagComponent>>;

    using get_type_list = ::entt::type_list<>;

    using include_type_list = ::entt::type_list<::LavaSlimeFlagComponent>;
#endif

    using iterator =
        ::ViewIterator<::StrictEntityContext, ::entt::internal::sparse_set_iterator<::std::vector<::EntityId>>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<>;

    using returned_type_list = ::entt::type_list<>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::LavaSlimeJumpRequestComponent>,
    ::AABBShapeComponent const,
    ::SynchedActorDataComponent const,
    ::StateVectorComponent,
    ::MobEffectsComponent const> {
public:
    // ViewT<StrictEntityContext, Include<LavaSlimeJumpRequestComponent>, AABBShapeComponent const,
    // SynchedActorDataComponent const, StateVectorComponent, MobEffectsComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::SynchedActorDataComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::MobEffectsComponent, ::EntityId> const,
            ::entt::basic_storage<::LavaSlimeJumpRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::AABBShapeComponent const&,
        ::SynchedActorDataComponent const&,
        ::StateVectorComponent&,
        ::MobEffectsComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::LavaSlimeJumpRequestComponent>,
        ::AABBShapeComponent const,
        ::SynchedActorDataComponent const,
        ::StateVectorComponent,
        ::MobEffectsComponent const>;

    using get_type_list = ::entt::type_list<
        ::AABBShapeComponent const,
        ::SynchedActorDataComponent const,
        ::StateVectorComponent,
        ::MobEffectsComponent const>;

    using include_type_list = ::entt::type_list<::LavaSlimeJumpRequestComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 5, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::AABBShapeComponent const,
        ::SynchedActorDataComponent const,
        ::StateVectorComponent,
        ::MobEffectsComponent const>;
#endif

    using returned_type_list = ::entt::type_list<
        ::AABBShapeComponent const,
        ::SynchedActorDataComponent const,
        ::StateVectorComponent,
        ::MobEffectsComponent const>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 64> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::SynchedActorDataComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::MobEffectsComponent, ::EntityId> const,
            ::entt::basic_storage<::LavaSlimeJumpRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>> const&
    _get() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::LocalPlayerComponent, ::ActorMovementTickNeededComponent>,
    ::AABBShapeComponent const,
    ::ActorRotationComponent const,
    ::MovementAttributesComponent const,
    ::StateVectorComponent const,
    ::ActorDataFlagComponent const,
    ::ClientInputLockComponent const,
    ::MoveInputComponent,
    ::Optional<::OnGroundFlagComponent const>,
    ::Optional<::PassengerComponent const>> {
public:
    // ViewT<StrictEntityContext, Include<LocalPlayerComponent, ActorMovementTickNeededComponent>, AABBShapeComponent
    // const, ActorRotationComponent const, MovementAttributesComponent const, StateVectorComponent const,
    // ActorDataFlagComponent const, ClientInputLockComponent const, MoveInputComponent, Optional<OnGroundFlagComponent
    // const>, Optional<PassengerComponent const>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorRotationComponent, ::EntityId> const,
            ::entt::basic_storage<::MovementAttributesComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::ClientInputLockComponent, ::EntityId> const,
            ::entt::basic_storage<::MoveInputComponent, ::EntityId>,
            ::entt::basic_storage<::LocalPlayerComponent, ::EntityId>,
            ::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::AABBShapeComponent const&,
        ::ActorRotationComponent const&,
        ::MovementAttributesComponent const&,
        ::StateVectorComponent const&,
        ::ActorDataFlagComponent const&,
        ::ClientInputLockComponent const&,
        ::MoveInputComponent&,
        ::Optional<::OnGroundFlagComponent const>,
        ::Optional<::PassengerComponent const>>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::LocalPlayerComponent, ::ActorMovementTickNeededComponent>,
        ::AABBShapeComponent const,
        ::ActorRotationComponent const,
        ::MovementAttributesComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent const,
        ::ClientInputLockComponent const,
        ::MoveInputComponent,
        ::Optional<::OnGroundFlagComponent const>,
        ::Optional<::PassengerComponent const>>;

    using get_type_list = ::entt::type_list<
        ::AABBShapeComponent const,
        ::ActorRotationComponent const,
        ::MovementAttributesComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent const,
        ::ClientInputLockComponent const,
        ::MoveInputComponent>;

    using include_type_list = ::entt::type_list<::LocalPlayerComponent, ::ActorMovementTickNeededComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 9, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::AABBShapeComponent const,
        ::ActorRotationComponent const,
        ::MovementAttributesComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent const,
        ::ClientInputLockComponent const,
        ::MoveInputComponent,
        ::OnGroundFlagComponent const,
        ::PassengerComponent const>;
#endif

    using returned_type_list = ::entt::type_list<
        ::AABBShapeComponent const,
        ::ActorRotationComponent const,
        ::MovementAttributesComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent const,
        ::ClientInputLockComponent const,
        ::MoveInputComponent,
        ::Optional<::OnGroundFlagComponent const>,
        ::Optional<::PassengerComponent const>>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 96> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::LocalPlayerJumpRequestComponent>,
    ::Optional<::JumpControlComponent const>,
    ::AABBShapeComponent const,
    ::ActorDataFlagComponent const,
    ::ActorRotationComponent const,
    ::MobEffectsComponent const,
    ::MobJumpComponent,
    ::StateVectorComponent,
    ::PlayerActionComponent> {
public:
    // ViewT<StrictEntityContext, Include<LocalPlayerJumpRequestComponent>, Optional<JumpControlComponent const>,
    // AABBShapeComponent const, ActorDataFlagComponent const, ActorRotationComponent const, MobEffectsComponent const,
    // MobJumpComponent, StateVectorComponent, PlayerActionComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorRotationComponent, ::EntityId> const,
            ::entt::basic_storage<::MobEffectsComponent, ::EntityId> const,
            ::entt::basic_storage<::MobJumpComponent, ::EntityId>,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::PlayerActionComponent, ::EntityId>,
            ::entt::basic_storage<::LocalPlayerJumpRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::Optional<::JumpControlComponent const>,
        ::AABBShapeComponent const&,
        ::ActorDataFlagComponent const&,
        ::ActorRotationComponent const&,
        ::MobEffectsComponent const&,
        ::MobJumpComponent&,
        ::StateVectorComponent&,
        ::PlayerActionComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::LocalPlayerJumpRequestComponent>,
        ::Optional<::JumpControlComponent const>,
        ::AABBShapeComponent const,
        ::ActorDataFlagComponent const,
        ::ActorRotationComponent const,
        ::MobEffectsComponent const,
        ::MobJumpComponent,
        ::StateVectorComponent,
        ::PlayerActionComponent>;

    using get_type_list = ::entt::type_list<
        ::AABBShapeComponent const,
        ::ActorDataFlagComponent const,
        ::ActorRotationComponent const,
        ::MobEffectsComponent const,
        ::MobJumpComponent,
        ::StateVectorComponent,
        ::PlayerActionComponent>;

    using include_type_list = ::entt::type_list<::LocalPlayerJumpRequestComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 8, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::JumpControlComponent const,
        ::AABBShapeComponent const,
        ::ActorDataFlagComponent const,
        ::ActorRotationComponent const,
        ::MobEffectsComponent const,
        ::MobJumpComponent,
        ::StateVectorComponent,
        ::PlayerActionComponent>;
#endif

    using returned_type_list = ::entt::type_list<
        ::Optional<::JumpControlComponent const>,
        ::AABBShapeComponent const,
        ::ActorDataFlagComponent const,
        ::ActorRotationComponent const,
        ::MobEffectsComponent const,
        ::MobJumpComponent,
        ::StateVectorComponent,
        ::PlayerActionComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 88> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorRotationComponent, ::EntityId> const,
            ::entt::basic_storage<::MobEffectsComponent, ::EntityId> const,
            ::entt::basic_storage<::MobJumpComponent, ::EntityId>,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::PlayerActionComponent, ::EntityId>,
            ::entt::basic_storage<::LocalPlayerJumpRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::MobFlagComponent>, ::MobBodyRotationComponent const> {
public:
    // ViewT<StrictEntityContext, Include<MobFlagComponent>, MobBodyRotationComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::MobBodyRotationComponent, ::EntityId> const,
            ::entt::basic_storage<::MobFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::MobBodyRotationComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists =
        ::details::filter_to_type_lists<::Include<::MobFlagComponent>, ::MobBodyRotationComponent const>;

    using get_type_list = ::entt::type_list<::MobBodyRotationComponent const>;

    using include_type_list = ::entt::type_list<::MobFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::MobBodyRotationComponent const>;

    using returned_type_list = ::entt::type_list<::MobBodyRotationComponent const>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::MobTravelComponent, ::WasInWaterFlagComponent>,
    ::Exclude<::MobIsJumpingFlagComponent>,
    ::ActorDataFlagComponent const,
    ::MovementAbilitiesComponent const,
    ::ActorRotationComponent const,
    ::MoveInputComponent const,
    ::PlayerInputRequestComponent const,
    ::StateVectorComponent> {
public:
    // ViewT<StrictEntityContext, Include<MobTravelComponent, WasInWaterFlagComponent>,
    // Exclude<MobIsJumpingFlagComponent>, ActorDataFlagComponent const, MovementAbilitiesComponent const,
    // ActorRotationComponent const, MoveInputComponent const, PlayerInputRequestComponent const, StateVectorComponent>
    // inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::MovementAbilitiesComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorRotationComponent, ::EntityId> const,
            ::entt::basic_storage<::MoveInputComponent, ::EntityId> const,
            ::entt::basic_storage<::PlayerInputRequestComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::MobTravelComponent, ::EntityId>,
            ::entt::basic_storage<::WasInWaterFlagComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::MobIsJumpingFlagComponent, ::EntityId>>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::ActorDataFlagComponent const&,
        ::MovementAbilitiesComponent const&,
        ::ActorRotationComponent const&,
        ::MoveInputComponent const&,
        ::PlayerInputRequestComponent const&,
        ::StateVectorComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<::MobIsJumpingFlagComponent>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::MobTravelComponent, ::WasInWaterFlagComponent>,
        ::Exclude<::MobIsJumpingFlagComponent>,
        ::ActorDataFlagComponent const,
        ::MovementAbilitiesComponent const,
        ::ActorRotationComponent const,
        ::MoveInputComponent const,
        ::PlayerInputRequestComponent const,
        ::StateVectorComponent>;

    using get_type_list = ::entt::type_list<
        ::ActorDataFlagComponent const,
        ::MovementAbilitiesComponent const,
        ::ActorRotationComponent const,
        ::MoveInputComponent const,
        ::PlayerInputRequestComponent const,
        ::StateVectorComponent>;

    using include_type_list = ::entt::type_list<::MobTravelComponent, ::WasInWaterFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 8, 1>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::ActorDataFlagComponent const,
        ::MovementAbilitiesComponent const,
        ::ActorRotationComponent const,
        ::MoveInputComponent const,
        ::PlayerInputRequestComponent const,
        ::StateVectorComponent>;
#endif

    using returned_type_list = ::entt::type_list<
        ::ActorDataFlagComponent const,
        ::MovementAbilitiesComponent const,
        ::ActorRotationComponent const,
        ::MoveInputComponent const,
        ::PlayerInputRequestComponent const,
        ::StateVectorComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 88> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::OtherJumpRequestComponent>,
    ::Optional<::JumpControlComponent const>,
    ::AABBShapeComponent const,
    ::ActorDataFlagComponent const,
    ::ActorRotationComponent const,
    ::MobEffectsComponent const,
    ::MobJumpComponent,
    ::StateVectorComponent> {
public:
    // ViewT<StrictEntityContext, Include<OtherJumpRequestComponent>, Optional<JumpControlComponent const>,
    // AABBShapeComponent const, ActorDataFlagComponent const, ActorRotationComponent const, MobEffectsComponent const,
    // MobJumpComponent, StateVectorComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorRotationComponent, ::EntityId> const,
            ::entt::basic_storage<::MobEffectsComponent, ::EntityId> const,
            ::entt::basic_storage<::MobJumpComponent, ::EntityId>,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::OtherJumpRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::Optional<::JumpControlComponent const>,
        ::AABBShapeComponent const&,
        ::ActorDataFlagComponent const&,
        ::ActorRotationComponent const&,
        ::MobEffectsComponent const&,
        ::MobJumpComponent&,
        ::StateVectorComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::OtherJumpRequestComponent>,
        ::Optional<::JumpControlComponent const>,
        ::AABBShapeComponent const,
        ::ActorDataFlagComponent const,
        ::ActorRotationComponent const,
        ::MobEffectsComponent const,
        ::MobJumpComponent,
        ::StateVectorComponent>;

    using get_type_list = ::entt::type_list<
        ::AABBShapeComponent const,
        ::ActorDataFlagComponent const,
        ::ActorRotationComponent const,
        ::MobEffectsComponent const,
        ::MobJumpComponent,
        ::StateVectorComponent>;

    using include_type_list = ::entt::type_list<::OtherJumpRequestComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 7, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::JumpControlComponent const,
        ::AABBShapeComponent const,
        ::ActorDataFlagComponent const,
        ::ActorRotationComponent const,
        ::MobEffectsComponent const,
        ::MobJumpComponent,
        ::StateVectorComponent>;
#endif

    using returned_type_list = ::entt::type_list<
        ::Optional<::JumpControlComponent const>,
        ::AABBShapeComponent const,
        ::ActorDataFlagComponent const,
        ::ActorRotationComponent const,
        ::MobEffectsComponent const,
        ::MobJumpComponent,
        ::StateVectorComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 80> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorRotationComponent, ::EntityId> const,
            ::entt::basic_storage<::MobEffectsComponent, ::EntityId> const,
            ::entt::basic_storage<::MobJumpComponent, ::EntityId>,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::OtherJumpRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::ParrotFlagComponent>> {
public:
    // ViewT<StrictEntityContext, Include<ParrotFlagComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::
        basic_view<::entt::get_t<::entt::basic_storage<::ParrotFlagComponent, ::EntityId>>, ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::Include<::ParrotFlagComponent>>;

    using get_type_list = ::entt::type_list<>;

    using include_type_list = ::entt::type_list<::ParrotFlagComponent>;
#endif

    using iterator =
        ::ViewIterator<::StrictEntityContext, ::entt::internal::sparse_set_iterator<::std::vector<::EntityId>>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<>;

    using returned_type_list = ::entt::type_list<>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::PlayerComponent, ::ActorMovementTickNeededComponent>,
    ::VanillaOffsetComponent,
    ::OffsetsComponent const,
    ::ActorDataFlagComponent const,
    ::Optional<::PlayerIsSleepingFlagComponent const>,
    ::Optional<::IsHorizontalPoseFlagComponent const>> {
public:
    // ViewT<StrictEntityContext, Include<PlayerComponent, ActorMovementTickNeededComponent>, VanillaOffsetComponent,
    // OffsetsComponent const, ActorDataFlagComponent const, Optional<PlayerIsSleepingFlagComponent const>,
    // Optional<IsHorizontalPoseFlagComponent const>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::VanillaOffsetComponent, ::EntityId>,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::PlayerComponent, ::EntityId>,
            ::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::VanillaOffsetComponent&,
        ::OffsetsComponent const&,
        ::ActorDataFlagComponent const&,
        ::Optional<::PlayerIsSleepingFlagComponent const>,
        ::Optional<::IsHorizontalPoseFlagComponent const>>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::PlayerComponent, ::ActorMovementTickNeededComponent>,
        ::VanillaOffsetComponent,
        ::OffsetsComponent const,
        ::ActorDataFlagComponent const,
        ::Optional<::PlayerIsSleepingFlagComponent const>,
        ::Optional<::IsHorizontalPoseFlagComponent const>>;

    using get_type_list =
        ::entt::type_list<::VanillaOffsetComponent, ::OffsetsComponent const, ::ActorDataFlagComponent const>;

    using include_type_list = ::entt::type_list<::PlayerComponent, ::ActorMovementTickNeededComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 5, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::VanillaOffsetComponent,
        ::OffsetsComponent const,
        ::ActorDataFlagComponent const,
        ::PlayerIsSleepingFlagComponent const,
        ::IsHorizontalPoseFlagComponent const>;
#endif

    using returned_type_list = ::entt::type_list<
        ::VanillaOffsetComponent,
        ::OffsetsComponent const,
        ::ActorDataFlagComponent const,
        ::Optional<::PlayerIsSleepingFlagComponent const>,
        ::Optional<::IsHorizontalPoseFlagComponent const>>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 64> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::VanillaOffsetComponent, ::EntityId>,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::PlayerComponent, ::EntityId>,
            ::entt::basic_storage<::ActorMovementTickNeededComponent, ::EntityId>>,
        ::entt::exclude_t<>> const&
    _getAndRefresh() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::PlayerComponent, ::PassengerComponent>> {
public:
    // ViewT<StrictEntityContext, Include<PlayerComponent, PassengerComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::PlayerComponent, ::EntityId>,
            ::entt::basic_storage<::PassengerComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::Include<::PlayerComponent, ::PassengerComponent>>;

    using get_type_list = ::entt::type_list<>;

    using include_type_list = ::entt::type_list<::PlayerComponent, ::PassengerComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<>;

    using returned_type_list = ::entt::type_list<>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::PlayerComponent>, ::Optional<::LocalPlayerComponent>> {
public:
    // ViewT<StrictEntityContext, Include<PlayerComponent>, Optional<LocalPlayerComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType =
        ::entt::basic_view<::entt::get_t<::entt::basic_storage<::PlayerComponent, ::EntityId>>, ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::Optional<::LocalPlayerComponent>>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists =
        ::details::filter_to_type_lists<::Include<::PlayerComponent>, ::Optional<::LocalPlayerComponent>>;

    using get_type_list = ::entt::type_list<>;

    using include_type_list = ::entt::type_list<::PlayerComponent>;
#endif

    using iterator =
        ::ViewIterator<::StrictEntityContext, ::entt::internal::sparse_set_iterator<::std::vector<::EntityId>>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::LocalPlayerComponent>;

    using returned_type_list = ::entt::type_list<::Optional<::LocalPlayerComponent>>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::PlayerComponent>,
    ::ShouldUpdateBoundingBoxRequestComponent,
    ::CollisionBoxComponent const,
    ::Optional<::IsHorizontalPoseFlagComponent const>,
    ::ActorDataFlagComponent const> {
public:
    // ViewT<StrictEntityContext, Include<PlayerComponent>, ShouldUpdateBoundingBoxRequestComponent,
    // CollisionBoxComponent const, Optional<IsHorizontalPoseFlagComponent const>, ActorDataFlagComponent const> inner
    // types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ShouldUpdateBoundingBoxRequestComponent, ::EntityId>,
            ::entt::basic_storage<::CollisionBoxComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::PlayerComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::ShouldUpdateBoundingBoxRequestComponent&,
        ::CollisionBoxComponent const&,
        ::Optional<::IsHorizontalPoseFlagComponent const>,
        ::ActorDataFlagComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::PlayerComponent>,
        ::ShouldUpdateBoundingBoxRequestComponent,
        ::CollisionBoxComponent const,
        ::Optional<::IsHorizontalPoseFlagComponent const>,
        ::ActorDataFlagComponent const>;

    using get_type_list = ::entt::type_list<
        ::ShouldUpdateBoundingBoxRequestComponent,
        ::CollisionBoxComponent const,
        ::ActorDataFlagComponent const>;

    using include_type_list = ::entt::type_list<::PlayerComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 4, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::ShouldUpdateBoundingBoxRequestComponent,
        ::CollisionBoxComponent const,
        ::IsHorizontalPoseFlagComponent const,
        ::ActorDataFlagComponent const>;
#endif

    using returned_type_list = ::entt::type_list<
        ::ShouldUpdateBoundingBoxRequestComponent,
        ::CollisionBoxComponent const,
        ::Optional<::IsHorizontalPoseFlagComponent const>,
        ::ActorDataFlagComponent const>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 56> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ShouldUpdateBoundingBoxRequestComponent, ::EntityId>,
            ::entt::basic_storage<::CollisionBoxComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::PlayerComponent, ::EntityId>>,
        ::entt::exclude_t<>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::PlayerComponent>> {
public:
    // ViewT<StrictEntityContext, Include<PlayerComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType =
        ::entt::basic_view<::entt::get_t<::entt::basic_storage<::PlayerComponent, ::EntityId>>, ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::Include<::PlayerComponent>>;

    using get_type_list = ::entt::type_list<>;

    using include_type_list = ::entt::type_list<::PlayerComponent>;
#endif

    using iterator =
        ::ViewIterator<::StrictEntityContext, ::entt::internal::sparse_set_iterator<::std::vector<::EntityId>>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<>;
#endif

    using returned_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::ServerPlayerComponent>, ::StateVectorComponent> {
public:
    // ViewT<StrictEntityContext, Include<ServerPlayerComponent>, StateVectorComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::ServerPlayerComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::StateVectorComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists =
        ::details::filter_to_type_lists<::Include<::ServerPlayerComponent>, ::StateVectorComponent>;

    using get_type_list = ::entt::type_list<::StateVectorComponent>;

    using include_type_list = ::entt::type_list<::ServerPlayerComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::StateVectorComponent>;
#endif

    using returned_type_list = ::entt::type_list<::StateVectorComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ShouldPlayMovementSoundComponent>,
    ::ActorOwnerComponent const,
    ::StateVectorComponent const,
    ::AABBShapeComponent const> {
public:
    // ViewT<StrictEntityContext, Include<ShouldPlayMovementSoundComponent>, ActorOwnerComponent const,
    // StateVectorComponent const, AABBShapeComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorOwnerComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::ShouldPlayMovementSoundComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type =
        ::std::tuple<::ActorOwnerComponent const&, ::StateVectorComponent const&, ::AABBShapeComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ShouldPlayMovementSoundComponent>,
        ::ActorOwnerComponent const,
        ::StateVectorComponent const,
        ::AABBShapeComponent const>;

    using get_type_list =
        ::entt::type_list<::ActorOwnerComponent const, ::StateVectorComponent const, ::AABBShapeComponent const>;

    using include_type_list = ::entt::type_list<::ShouldPlayMovementSoundComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 4, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list =
        ::entt::type_list<::ActorOwnerComponent const, ::StateVectorComponent const, ::AABBShapeComponent const>;
#endif

    using returned_type_list =
        ::entt::type_list<::ActorOwnerComponent const, ::StateVectorComponent const, ::AABBShapeComponent const>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 56> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorOwnerComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::ShouldPlayMovementSoundComponent, ::EntityId>>,
        ::entt::exclude_t<>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ShouldPlayMovementSoundComponent>,
    ::ActorDataFlagComponent const,
    ::ActorDefinitionIdentifierComponent const,
    ::ActorUniqueIDComponent const,
    ::DimensionTypeComponent const,
    ::SoundEventPlayerComponent const,
    ::StateVectorComponent const,
    ::MovementSoundComponent const,
    ::Optional<::ClimbingLadderBlockComponent const>,
    ::Optional<::CurrentlyStandingOnBlockComponent const>,
    ::Optional<::MakesLavaStepSoundComponent const>> {
public:
    // ViewT<StrictEntityContext, Include<ShouldPlayMovementSoundComponent>, ActorDataFlagComponent const,
    // ActorDefinitionIdentifierComponent const, ActorUniqueIDComponent const, DimensionTypeComponent const,
    // SoundEventPlayerComponent const, StateVectorComponent const, MovementSoundComponent const,
    // Optional<ClimbingLadderBlockComponent const>, Optional<CurrentlyStandingOnBlockComponent const>,
    // Optional<MakesLavaStepSoundComponent const>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDefinitionIdentifierComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorUniqueIDComponent, ::EntityId> const,
            ::entt::basic_storage<::DimensionTypeComponent, ::EntityId> const,
            ::entt::basic_storage<::SoundEventPlayerComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::MovementSoundComponent, ::EntityId> const,
            ::entt::basic_storage<::ShouldPlayMovementSoundComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::ActorDataFlagComponent const&,
        ::ActorDefinitionIdentifierComponent const&,
        ::ActorUniqueIDComponent const&,
        ::DimensionTypeComponent const&,
        ::SoundEventPlayerComponent const&,
        ::StateVectorComponent const&,
        ::MovementSoundComponent const&,
        ::Optional<::ClimbingLadderBlockComponent const>,
        ::Optional<::CurrentlyStandingOnBlockComponent const>,
        ::Optional<::MakesLavaStepSoundComponent const>>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ShouldPlayMovementSoundComponent>,
        ::ActorDataFlagComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DimensionTypeComponent const,
        ::SoundEventPlayerComponent const,
        ::StateVectorComponent const,
        ::MovementSoundComponent const,
        ::Optional<::ClimbingLadderBlockComponent const>,
        ::Optional<::CurrentlyStandingOnBlockComponent const>,
        ::Optional<::MakesLavaStepSoundComponent const>>;

    using get_type_list = ::entt::type_list<
        ::ActorDataFlagComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DimensionTypeComponent const,
        ::SoundEventPlayerComponent const,
        ::StateVectorComponent const,
        ::MovementSoundComponent const>;

    using include_type_list = ::entt::type_list<::ShouldPlayMovementSoundComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 8, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::ActorDataFlagComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DimensionTypeComponent const,
        ::SoundEventPlayerComponent const,
        ::StateVectorComponent const,
        ::MovementSoundComponent const,
        ::ClimbingLadderBlockComponent const,
        ::CurrentlyStandingOnBlockComponent const,
        ::MakesLavaStepSoundComponent const>;
#endif

    using returned_type_list = ::entt::type_list<
        ::ActorDataFlagComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DimensionTypeComponent const,
        ::SoundEventPlayerComponent const,
        ::StateVectorComponent const,
        ::MovementSoundComponent const,
        ::Optional<::ClimbingLadderBlockComponent const>,
        ::Optional<::CurrentlyStandingOnBlockComponent const>,
        ::Optional<::MakesLavaStepSoundComponent const>>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 88> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDefinitionIdentifierComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorUniqueIDComponent, ::EntityId> const,
            ::entt::basic_storage<::DimensionTypeComponent, ::EntityId> const,
            ::entt::basic_storage<::SoundEventPlayerComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::MovementSoundComponent, ::EntityId> const,
            ::entt::basic_storage<::ShouldPlayMovementSoundComponent, ::EntityId>>,
        ::entt::exclude_t<>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ShouldUpdateBoundingBoxRequestComponent, ::MinecartFlagComponent>,
    ::StateVectorComponent const,
    ::AABBShapeComponent,
    ::OffsetsComponent> {
public:
    // ViewT<StrictEntityContext, Include<ShouldUpdateBoundingBoxRequestComponent, MinecartFlagComponent>,
    // StateVectorComponent const, AABBShapeComponent, OffsetsComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId>,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId>,
            ::entt::basic_storage<::ShouldUpdateBoundingBoxRequestComponent, ::EntityId>,
            ::entt::basic_storage<::MinecartFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::StateVectorComponent const&, ::AABBShapeComponent&, ::OffsetsComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ShouldUpdateBoundingBoxRequestComponent, ::MinecartFlagComponent>,
        ::StateVectorComponent const,
        ::AABBShapeComponent,
        ::OffsetsComponent>;

    using get_type_list = ::entt::type_list<::StateVectorComponent const, ::AABBShapeComponent, ::OffsetsComponent>;

    using include_type_list = ::entt::type_list<::ShouldUpdateBoundingBoxRequestComponent, ::MinecartFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 5, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list =
        ::entt::type_list<::StateVectorComponent const, ::AABBShapeComponent, ::OffsetsComponent>;
#endif

    using returned_type_list =
        ::entt::type_list<::StateVectorComponent const, ::AABBShapeComponent, ::OffsetsComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 64> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId>,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId>,
            ::entt::basic_storage<::ShouldUpdateBoundingBoxRequestComponent, ::EntityId>,
            ::entt::basic_storage<::MinecartFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>> const&
    _get() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ShouldUpdateBoundingBoxRequestComponent, ::NeverChangesSizeFlagComponent>> {
public:
    // ViewT<StrictEntityContext, Include<ShouldUpdateBoundingBoxRequestComponent, NeverChangesSizeFlagComponent>> inner
    // types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ShouldUpdateBoundingBoxRequestComponent, ::EntityId>,
            ::entt::basic_storage<::NeverChangesSizeFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ShouldUpdateBoundingBoxRequestComponent, ::NeverChangesSizeFlagComponent>>;

    using get_type_list = ::entt::type_list<>;

    using include_type_list =
        ::entt::type_list<::ShouldUpdateBoundingBoxRequestComponent, ::NeverChangesSizeFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<>;

    using returned_type_list = ::entt::type_list<>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>
    begin() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ShouldUpdateBoundingBoxRequestComponent, ::ShulkerFlagComponent>,
    ::SynchedActorDataComponent const,
    ::AABBShapeComponent const,
    ::OffsetsComponent> {
public:
    // ViewT<StrictEntityContext, Include<ShouldUpdateBoundingBoxRequestComponent, ShulkerFlagComponent>,
    // SynchedActorDataComponent const, AABBShapeComponent const, OffsetsComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::SynchedActorDataComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId>,
            ::entt::basic_storage<::ShouldUpdateBoundingBoxRequestComponent, ::EntityId>,
            ::entt::basic_storage<::ShulkerFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type =
        ::std::tuple<::SynchedActorDataComponent const&, ::AABBShapeComponent const&, ::OffsetsComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ShouldUpdateBoundingBoxRequestComponent, ::ShulkerFlagComponent>,
        ::SynchedActorDataComponent const,
        ::AABBShapeComponent const,
        ::OffsetsComponent>;

    using get_type_list =
        ::entt::type_list<::SynchedActorDataComponent const, ::AABBShapeComponent const, ::OffsetsComponent>;

    using include_type_list = ::entt::type_list<::ShouldUpdateBoundingBoxRequestComponent, ::ShulkerFlagComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 5, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list =
        ::entt::type_list<::SynchedActorDataComponent const, ::AABBShapeComponent const, ::OffsetsComponent>;
#endif

    using returned_type_list =
        ::entt::type_list<::SynchedActorDataComponent const, ::AABBShapeComponent const, ::OffsetsComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 64> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::SynchedActorDataComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId>,
            ::entt::basic_storage<::ShouldUpdateBoundingBoxRequestComponent, ::EntityId>,
            ::entt::basic_storage<::ShulkerFlagComponent, ::EntityId>>,
        ::entt::exclude_t<>> const&
    _get() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ShouldUpdateBoundingBoxRequestComponent>,
    ::AABBRelativeSizeUpdateComponent const,
    ::AABBShapeComponent const,
    ::OffsetsComponent> {
public:
    // ViewT<StrictEntityContext, Include<ShouldUpdateBoundingBoxRequestComponent>, AABBRelativeSizeUpdateComponent
    // const, AABBShapeComponent const, OffsetsComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBRelativeSizeUpdateComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId>,
            ::entt::basic_storage<::ShouldUpdateBoundingBoxRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type =
        ::std::tuple<::AABBRelativeSizeUpdateComponent const&, ::AABBShapeComponent const&, ::OffsetsComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ShouldUpdateBoundingBoxRequestComponent>,
        ::AABBRelativeSizeUpdateComponent const,
        ::AABBShapeComponent const,
        ::OffsetsComponent>;

    using get_type_list =
        ::entt::type_list<::AABBRelativeSizeUpdateComponent const, ::AABBShapeComponent const, ::OffsetsComponent>;

    using include_type_list = ::entt::type_list<::ShouldUpdateBoundingBoxRequestComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 4, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list =
        ::entt::type_list<::AABBRelativeSizeUpdateComponent const, ::AABBShapeComponent const, ::OffsetsComponent>;
#endif

    using returned_type_list =
        ::entt::type_list<::AABBRelativeSizeUpdateComponent const, ::AABBShapeComponent const, ::OffsetsComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 56> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBRelativeSizeUpdateComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId>,
            ::entt::basic_storage<::ShouldUpdateBoundingBoxRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ShouldUpdateBoundingBoxRequestComponent>,
    ::AbsoluteSizeUpdateComponent const,
    ::OffsetsComponent> {
public:
    // ViewT<StrictEntityContext, Include<ShouldUpdateBoundingBoxRequestComponent>, AbsoluteSizeUpdateComponent const,
    // OffsetsComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AbsoluteSizeUpdateComponent, ::EntityId> const,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId>,
            ::entt::basic_storage<::ShouldUpdateBoundingBoxRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::AbsoluteSizeUpdateComponent const&, ::OffsetsComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ShouldUpdateBoundingBoxRequestComponent>,
        ::AbsoluteSizeUpdateComponent const,
        ::OffsetsComponent>;

    using get_type_list = ::entt::type_list<::AbsoluteSizeUpdateComponent const, ::OffsetsComponent>;

    using include_type_list = ::entt::type_list<::ShouldUpdateBoundingBoxRequestComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 3, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::AbsoluteSizeUpdateComponent const, ::OffsetsComponent>;
#endif

    using returned_type_list = ::entt::type_list<::AbsoluteSizeUpdateComponent const, ::OffsetsComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 48> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AbsoluteSizeUpdateComponent, ::EntityId> const,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId>,
            ::entt::basic_storage<::ShouldUpdateBoundingBoxRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::ShouldUpdateBoundingBoxRequestComponent>,
    ::CustomSizeUpdateComponent const,
    ::AABBShapeComponent const,
    ::OffsetsComponent> {
public:
    // ViewT<StrictEntityContext, Include<ShouldUpdateBoundingBoxRequestComponent>, CustomSizeUpdateComponent const,
    // AABBShapeComponent const, OffsetsComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::CustomSizeUpdateComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId>,
            ::entt::basic_storage<::ShouldUpdateBoundingBoxRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type =
        ::std::tuple<::CustomSizeUpdateComponent const&, ::AABBShapeComponent const&, ::OffsetsComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::ShouldUpdateBoundingBoxRequestComponent>,
        ::CustomSizeUpdateComponent const,
        ::AABBShapeComponent const,
        ::OffsetsComponent>;

    using get_type_list =
        ::entt::type_list<::CustomSizeUpdateComponent const, ::AABBShapeComponent const, ::OffsetsComponent>;

    using include_type_list = ::entt::type_list<::ShouldUpdateBoundingBoxRequestComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 4, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list =
        ::entt::type_list<::CustomSizeUpdateComponent const, ::AABBShapeComponent const, ::OffsetsComponent>;
#endif

    using returned_type_list =
        ::entt::type_list<::CustomSizeUpdateComponent const, ::AABBShapeComponent const, ::OffsetsComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 56> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::CustomSizeUpdateComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId>,
            ::entt::basic_storage<::ShouldUpdateBoundingBoxRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::ShouldUpdateBoundingBoxRequestComponent>> {
public:
    // ViewT<StrictEntityContext, Include<ShouldUpdateBoundingBoxRequestComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<::entt::basic_storage<::ShouldUpdateBoundingBoxRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::Include<::ShouldUpdateBoundingBoxRequestComponent>>;

    using get_type_list = ::entt::type_list<>;

    using include_type_list = ::entt::type_list<::ShouldUpdateBoundingBoxRequestComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 1, 1, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<>;

    using returned_type_list = ::entt::type_list<>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::SquidJumpRequestComponent>,
    ::Optional<::JumpControlComponent const>,
    ::AABBShapeComponent const,
    ::ActorDataFlagComponent const,
    ::ActorRotationComponent const,
    ::MobEffectsComponent const,
    ::MobJumpComponent,
    ::StateVectorComponent> {
public:
    // ViewT<StrictEntityContext, Include<SquidJumpRequestComponent>, Optional<JumpControlComponent const>,
    // AABBShapeComponent const, ActorDataFlagComponent const, ActorRotationComponent const, MobEffectsComponent const,
    // MobJumpComponent, StateVectorComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorRotationComponent, ::EntityId> const,
            ::entt::basic_storage<::MobEffectsComponent, ::EntityId> const,
            ::entt::basic_storage<::MobJumpComponent, ::EntityId>,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::SquidJumpRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::Optional<::JumpControlComponent const>,
        ::AABBShapeComponent const&,
        ::ActorDataFlagComponent const&,
        ::ActorRotationComponent const&,
        ::MobEffectsComponent const&,
        ::MobJumpComponent&,
        ::StateVectorComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::SquidJumpRequestComponent>,
        ::Optional<::JumpControlComponent const>,
        ::AABBShapeComponent const,
        ::ActorDataFlagComponent const,
        ::ActorRotationComponent const,
        ::MobEffectsComponent const,
        ::MobJumpComponent,
        ::StateVectorComponent>;

    using get_type_list = ::entt::type_list<
        ::AABBShapeComponent const,
        ::ActorDataFlagComponent const,
        ::ActorRotationComponent const,
        ::MobEffectsComponent const,
        ::MobJumpComponent,
        ::StateVectorComponent>;

    using include_type_list = ::entt::type_list<::SquidJumpRequestComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 7, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::JumpControlComponent const,
        ::AABBShapeComponent const,
        ::ActorDataFlagComponent const,
        ::ActorRotationComponent const,
        ::MobEffectsComponent const,
        ::MobJumpComponent,
        ::StateVectorComponent>;
#endif

    using returned_type_list = ::entt::type_list<
        ::Optional<::JumpControlComponent const>,
        ::AABBShapeComponent const,
        ::ActorDataFlagComponent const,
        ::ActorRotationComponent const,
        ::MobEffectsComponent const,
        ::MobJumpComponent,
        ::StateVectorComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 80> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataFlagComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorRotationComponent, ::EntityId> const,
            ::entt::basic_storage<::MobEffectsComponent, ::EntityId> const,
            ::entt::basic_storage<::MobJumpComponent, ::EntityId>,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId>,
            ::entt::basic_storage<::SquidJumpRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>> const& _get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::StopRidingRequestComponent const>,
    ::Exclude<::IsBeingTeleportedFlagComponent const>,
    ::PassengerComponent const,
    ::AABBShapeComponent const,
    ::StateVectorComponent const,
    ::OffsetsComponent const,
    ::ActorDataSeatOffsetComponent const,
    ::ActorRotationComponent,
    ::Optional<::ExitFromPassengerFlagComponent const>,
    ::Optional<::ActorIsBeingDestroyedFlagComponent const>,
    ::Optional<::EjectedByActivatorRailFlagComponent const>> {
public:
    // ViewT<StrictEntityContext, Include<StopRidingRequestComponent const>, Exclude<IsBeingTeleportedFlagComponent
    // const>, PassengerComponent const, AABBShapeComponent const, StateVectorComponent const, OffsetsComponent const,
    // ActorDataSeatOffsetComponent const, ActorRotationComponent, Optional<ExitFromPassengerFlagComponent const>,
    // Optional<ActorIsBeingDestroyedFlagComponent const>, Optional<EjectedByActivatorRailFlagComponent const>> inner
    // types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::PassengerComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataSeatOffsetComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorRotationComponent, ::EntityId>,
            ::entt::basic_storage<::StopRidingRequestComponent, ::EntityId> const>,
        ::entt::exclude_t<::entt::basic_storage<::IsBeingTeleportedFlagComponent, ::EntityId> const>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::PassengerComponent const&,
        ::AABBShapeComponent const&,
        ::StateVectorComponent const&,
        ::OffsetsComponent const&,
        ::ActorDataSeatOffsetComponent const&,
        ::ActorRotationComponent&,
        ::Optional<::ExitFromPassengerFlagComponent const>,
        ::Optional<::ActorIsBeingDestroyedFlagComponent const>,
        ::Optional<::EjectedByActivatorRailFlagComponent const>>;
#endif

    using exclude_type_list = ::entt::type_list<::IsBeingTeleportedFlagComponent const>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::StopRidingRequestComponent const>,
        ::Exclude<::IsBeingTeleportedFlagComponent const>,
        ::PassengerComponent const,
        ::AABBShapeComponent const,
        ::StateVectorComponent const,
        ::OffsetsComponent const,
        ::ActorDataSeatOffsetComponent const,
        ::ActorRotationComponent,
        ::Optional<::ExitFromPassengerFlagComponent const>,
        ::Optional<::ActorIsBeingDestroyedFlagComponent const>,
        ::Optional<::EjectedByActivatorRailFlagComponent const>>;

    using get_type_list = ::entt::type_list<
        ::PassengerComponent const,
        ::AABBShapeComponent const,
        ::StateVectorComponent const,
        ::OffsetsComponent const,
        ::ActorDataSeatOffsetComponent const,
        ::ActorRotationComponent>;

    using include_type_list = ::entt::type_list<::StopRidingRequestComponent const>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 7, 1>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::PassengerComponent const,
        ::AABBShapeComponent const,
        ::StateVectorComponent const,
        ::OffsetsComponent const,
        ::ActorDataSeatOffsetComponent const,
        ::ActorRotationComponent,
        ::ExitFromPassengerFlagComponent const,
        ::ActorIsBeingDestroyedFlagComponent const,
        ::EjectedByActivatorRailFlagComponent const>;
#endif

    using returned_type_list = ::entt::type_list<
        ::PassengerComponent const,
        ::AABBShapeComponent const,
        ::StateVectorComponent const,
        ::OffsetsComponent const,
        ::ActorDataSeatOffsetComponent const,
        ::ActorRotationComponent,
        ::Optional<::ExitFromPassengerFlagComponent const>,
        ::Optional<::ActorIsBeingDestroyedFlagComponent const>,
        ::Optional<::EjectedByActivatorRailFlagComponent const>>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 80> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::PassengerComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataSeatOffsetComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorRotationComponent, ::EntityId>,
            ::entt::basic_storage<::StopRidingRequestComponent, ::EntityId> const>,
        ::entt::exclude_t<::entt::basic_storage<::IsBeingTeleportedFlagComponent, ::EntityId> const>> const&
    _get() const;

    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::PassengerComponent, ::EntityId> const,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::OffsetsComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataSeatOffsetComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorRotationComponent, ::EntityId>,
            ::entt::basic_storage<::StopRidingRequestComponent, ::EntityId> const>,
        ::entt::exclude_t<::entt::basic_storage<::IsBeingTeleportedFlagComponent, ::EntityId> const>> const&
    _getAndRefresh() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::UpdateWaterStateRequestComponent>, ::ActorOwnerComponent> {
public:
    // ViewT<StrictEntityContext, Include<UpdateWaterStateRequestComponent>, ActorOwnerComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ActorOwnerComponent, ::EntityId>,
            ::entt::basic_storage<::UpdateWaterStateRequestComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::ActorOwnerComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists =
        ::details::filter_to_type_lists<::Include<::UpdateWaterStateRequestComponent>, ::ActorOwnerComponent>;

    using get_type_list = ::entt::type_list<::ActorOwnerComponent>;

    using include_type_list = ::entt::type_list<::UpdateWaterStateRequestComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::ActorOwnerComponent>;
#endif

    using returned_type_list = ::entt::type_list<::ActorOwnerComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::Include<::VehicleComponent>,
    ::Exclude<::DoesServerAuthOnlyDismountFlagComponent>,
    ::StateVectorComponent const,
    ::ActorRotationComponent const,
    ::PostTickPositionDeltaComponent const,
    ::Optional<::MovementInterpolatorComponent const>> {
public:
    // ViewT<StrictEntityContext, Include<VehicleComponent>, Exclude<DoesServerAuthOnlyDismountFlagComponent>,
    // StateVectorComponent const, ActorRotationComponent const, PostTickPositionDeltaComponent const,
    // Optional<MovementInterpolatorComponent const>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorRotationComponent, ::EntityId> const,
            ::entt::basic_storage<::PostTickPositionDeltaComponent, ::EntityId> const,
            ::entt::basic_storage<::VehicleComponent, ::EntityId>>,
        ::entt::exclude_t<::entt::basic_storage<::DoesServerAuthOnlyDismountFlagComponent, ::EntityId>>>;

    using all_components_type = ::std::tuple<
        ::StateVectorComponent const&,
        ::ActorRotationComponent const&,
        ::PostTickPositionDeltaComponent const&,
        ::Optional<::MovementInterpolatorComponent const>>;

    using exclude_type_list = ::entt::type_list<::DoesServerAuthOnlyDismountFlagComponent>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::Include<::VehicleComponent>,
        ::Exclude<::DoesServerAuthOnlyDismountFlagComponent>,
        ::StateVectorComponent const,
        ::ActorRotationComponent const,
        ::PostTickPositionDeltaComponent const,
        ::Optional<::MovementInterpolatorComponent const>>;

    using get_type_list = ::entt::
        type_list<::StateVectorComponent const, ::ActorRotationComponent const, ::PostTickPositionDeltaComponent const>;

    using include_type_list = ::entt::type_list<::VehicleComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 4, 1>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::StateVectorComponent const,
        ::ActorRotationComponent const,
        ::PostTickPositionDeltaComponent const,
        ::MovementInterpolatorComponent const>;
#endif

    using returned_type_list = ::entt::type_list<
        ::StateVectorComponent const,
        ::ActorRotationComponent const,
        ::PostTickPositionDeltaComponent const,
        ::Optional<::MovementInterpolatorComponent const>>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 56> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::Include<::VehicleComponent>> {
public:
    // ViewT<StrictEntityContext, Include<VehicleComponent>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType =
        ::entt::basic_view<::entt::get_t<::entt::basic_storage<::VehicleComponent, ::EntityId>>, ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::Include<::VehicleComponent>>;

    using get_type_list = ::entt::type_list<>;

    using include_type_list = ::entt::type_list<::VehicleComponent>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 1, 1, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<>;

    using returned_type_list = ::entt::type_list<>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::InsideBlockWithPosAndBlockComponent<::CactusBlockFlag> const,
    ::InsideBlockComponent> {
public:
    // ViewT<StrictEntityContext, InsideBlockWithPosAndBlockComponent<CactusBlockFlag> const, InsideBlockComponent>
    // inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::InsideBlockWithPosAndBlockComponent<::CactusBlockFlag>, ::EntityId> const,
            ::entt::basic_storage<::InsideBlockComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type =
        ::std::tuple<::InsideBlockWithPosAndBlockComponent<::CactusBlockFlag> const&, ::InsideBlockComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::
        filter_to_type_lists<::InsideBlockWithPosAndBlockComponent<::CactusBlockFlag> const, ::InsideBlockComponent>;

    using get_type_list =
        ::entt::type_list<::InsideBlockWithPosAndBlockComponent<::CactusBlockFlag> const, ::InsideBlockComponent>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list =
        ::entt::type_list<::InsideBlockWithPosAndBlockComponent<::CactusBlockFlag> const, ::InsideBlockComponent>;
#endif

    using returned_type_list =
        ::entt::type_list<::InsideBlockWithPosAndBlockComponent<::CactusBlockFlag> const, ::InsideBlockComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag> const,
    ::BlockMovementSlowdownMultiplierComponent,
    ::Optional<::BlockMovementSlowdownImmunityComponent const>> {
public:
    // ViewT<StrictEntityContext, InsideBlockWithPosAndBlockComponent<PowderSnowBlockFlag> const,
    // BlockMovementSlowdownMultiplierComponent, Optional<BlockMovementSlowdownImmunityComponent const>> inner types
    // define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag>, ::EntityId> const,
            ::entt::basic_storage<::BlockMovementSlowdownMultiplierComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag> const&,
        ::BlockMovementSlowdownMultiplierComponent&,
        ::Optional<::BlockMovementSlowdownImmunityComponent const>>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag> const,
        ::BlockMovementSlowdownMultiplierComponent,
        ::Optional<::BlockMovementSlowdownImmunityComponent const>>;

    using get_type_list = ::entt::type_list<
        ::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag> const,
        ::BlockMovementSlowdownMultiplierComponent>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag> const,
        ::BlockMovementSlowdownMultiplierComponent,
        ::BlockMovementSlowdownImmunityComponent const>;
#endif

    using returned_type_list = ::entt::type_list<
        ::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag> const,
        ::BlockMovementSlowdownMultiplierComponent,
        ::Optional<::BlockMovementSlowdownImmunityComponent const>>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::InsideBlockWithPosAndBlockComponent<::WebBlockFlag> const,
    ::BlockMovementSlowdownMultiplierComponent,
    ::Optional<::BlockMovementSlowdownImmunityComponent const>> {
public:
    // ViewT<StrictEntityContext, InsideBlockWithPosAndBlockComponent<WebBlockFlag> const,
    // BlockMovementSlowdownMultiplierComponent, Optional<BlockMovementSlowdownImmunityComponent const>> inner types
    // define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::InsideBlockWithPosAndBlockComponent<::WebBlockFlag>, ::EntityId> const,
            ::entt::basic_storage<::BlockMovementSlowdownMultiplierComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::InsideBlockWithPosAndBlockComponent<::WebBlockFlag> const&,
        ::BlockMovementSlowdownMultiplierComponent&,
        ::Optional<::BlockMovementSlowdownImmunityComponent const>>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::InsideBlockWithPosAndBlockComponent<::WebBlockFlag> const,
        ::BlockMovementSlowdownMultiplierComponent,
        ::Optional<::BlockMovementSlowdownImmunityComponent const>>;

    using get_type_list = ::entt::type_list<
        ::InsideBlockWithPosAndBlockComponent<::WebBlockFlag> const,
        ::BlockMovementSlowdownMultiplierComponent>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::InsideBlockWithPosAndBlockComponent<::WebBlockFlag> const,
        ::BlockMovementSlowdownMultiplierComponent,
        ::BlockMovementSlowdownImmunityComponent const>;
#endif

    using returned_type_list = ::entt::type_list<
        ::InsideBlockWithPosAndBlockComponent<::WebBlockFlag> const,
        ::BlockMovementSlowdownMultiplierComponent,
        ::Optional<::BlockMovementSlowdownImmunityComponent const>>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::InsideOnewayBlockComponent const, ::DepenetrationComponent> {
public:
    // ViewT<StrictEntityContext, InsideOnewayBlockComponent const, DepenetrationComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::InsideOnewayBlockComponent, ::EntityId> const,
            ::entt::basic_storage<::DepenetrationComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::InsideOnewayBlockComponent const&, ::DepenetrationComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists =
        ::details::filter_to_type_lists<::InsideOnewayBlockComponent const, ::DepenetrationComponent>;

    using get_type_list = ::entt::type_list<::InsideOnewayBlockComponent const, ::DepenetrationComponent>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::InsideOnewayBlockComponent const, ::DepenetrationComponent>;
#endif

    using returned_type_list = ::entt::type_list<::InsideOnewayBlockComponent const, ::DepenetrationComponent>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::MovementAbilitiesComponent const> {
public:
    // ViewT<StrictEntityContext, MovementAbilitiesComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<::entt::basic_storage<::MovementAbilitiesComponent, ::EntityId> const>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::MovementAbilitiesComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::MovementAbilitiesComponent const>;

    using get_type_list = ::entt::type_list<::MovementAbilitiesComponent const>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 1, 1, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::MovementAbilitiesComponent const>;

    using returned_type_list = ::entt::type_list<::MovementAbilitiesComponent const>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::ParticleEventRequestQueueComponent> {
public:
    // ViewT<StrictEntityContext, ParticleEventRequestQueueComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<::entt::basic_storage<::ParticleEventRequestQueueComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::ParticleEventRequestQueueComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::ParticleEventRequestQueueComponent>;

    using get_type_list = ::entt::type_list<::ParticleEventRequestQueueComponent>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 1, 1, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::ParticleEventRequestQueueComponent>;

    using returned_type_list = ::entt::type_list<::ParticleEventRequestQueueComponent>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::PassengerComponent const> {
public:
    // ViewT<StrictEntityContext, PassengerComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::
        basic_view<::entt::get_t<::entt::basic_storage<::PassengerComponent, ::EntityId> const>, ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::PassengerComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::PassengerComponent const>;

    using get_type_list = ::entt::type_list<::PassengerComponent const>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 1, 1, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::PassengerComponent const>;

    using returned_type_list = ::entt::type_list<::PassengerComponent const>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::PassengerRenderingRidingOffsetComponent const> {
public:
    // ViewT<StrictEntityContext, PassengerRenderingRidingOffsetComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<::entt::basic_storage<::PassengerRenderingRidingOffsetComponent, ::EntityId> const>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::PassengerRenderingRidingOffsetComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::PassengerRenderingRidingOffsetComponent const>;

    using get_type_list = ::entt::type_list<::PassengerRenderingRidingOffsetComponent const>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 1, 1, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::PassengerRenderingRidingOffsetComponent const>;

    using returned_type_list = ::entt::type_list<::PassengerRenderingRidingOffsetComponent const>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::RandomComponent> {
public:
    // ViewT<StrictEntityContext, RandomComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType =
        ::entt::basic_view<::entt::get_t<::entt::basic_storage<::RandomComponent, ::EntityId>>, ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::RandomComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::RandomComponent>;

    using get_type_list = ::entt::type_list<::RandomComponent>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 1, 1, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::RandomComponent>;

    using returned_type_list = ::entt::type_list<::RandomComponent>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::ShouldUpdateBoundingBoxRequestComponent const,
    ::StateVectorComponent const,
    ::ActorDataDirtyFlagsComponent,
    ::ActorDataBoundingBoxComponent,
    ::AABBShapeComponent,
    ::DepenetrationComponent,
    ::Optional<::CollisionBoxComponent const>> {
public:
    // ViewT<StrictEntityContext, ShouldUpdateBoundingBoxRequestComponent const, StateVectorComponent const,
    // ActorDataDirtyFlagsComponent, ActorDataBoundingBoxComponent, AABBShapeComponent, DepenetrationComponent,
    // Optional<CollisionBoxComponent const>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ShouldUpdateBoundingBoxRequestComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataDirtyFlagsComponent, ::EntityId>,
            ::entt::basic_storage<::ActorDataBoundingBoxComponent, ::EntityId>,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId>,
            ::entt::basic_storage<::DepenetrationComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::ShouldUpdateBoundingBoxRequestComponent const&,
        ::StateVectorComponent const&,
        ::ActorDataDirtyFlagsComponent&,
        ::ActorDataBoundingBoxComponent&,
        ::AABBShapeComponent&,
        ::DepenetrationComponent&,
        ::Optional<::CollisionBoxComponent const>>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::ShouldUpdateBoundingBoxRequestComponent const,
        ::StateVectorComponent const,
        ::ActorDataDirtyFlagsComponent,
        ::ActorDataBoundingBoxComponent,
        ::AABBShapeComponent,
        ::DepenetrationComponent,
        ::Optional<::CollisionBoxComponent const>>;

    using get_type_list = ::entt::type_list<
        ::ShouldUpdateBoundingBoxRequestComponent const,
        ::StateVectorComponent const,
        ::ActorDataDirtyFlagsComponent,
        ::ActorDataBoundingBoxComponent,
        ::AABBShapeComponent,
        ::DepenetrationComponent>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 6, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::ShouldUpdateBoundingBoxRequestComponent const,
        ::StateVectorComponent const,
        ::ActorDataDirtyFlagsComponent,
        ::ActorDataBoundingBoxComponent,
        ::AABBShapeComponent,
        ::DepenetrationComponent,
        ::CollisionBoxComponent const>;
#endif

    using returned_type_list = ::entt::type_list<
        ::ShouldUpdateBoundingBoxRequestComponent const,
        ::StateVectorComponent const,
        ::ActorDataDirtyFlagsComponent,
        ::ActorDataBoundingBoxComponent,
        ::AABBShapeComponent,
        ::DepenetrationComponent,
        ::Optional<::CollisionBoxComponent const>>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 72> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::ShouldUpdateBoundingBoxRequestComponent, ::EntityId> const,
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::ActorDataDirtyFlagsComponent, ::EntityId>,
            ::entt::basic_storage<::ActorDataBoundingBoxComponent, ::EntityId>,
            ::entt::basic_storage<::AABBShapeComponent, ::EntityId>,
            ::entt::basic_storage<::DepenetrationComponent, ::EntityId>>,
        ::entt::exclude_t<>> const&
    _get() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::SoundEventRequestQueueComponent> {
public:
    // ViewT<StrictEntityContext, SoundEventRequestQueueComponent> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<::entt::basic_storage<::SoundEventRequestQueueComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::SoundEventRequestQueueComponent&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::SoundEventRequestQueueComponent>;

    using get_type_list = ::entt::type_list<::SoundEventRequestQueueComponent>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 1, 1, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::SoundEventRequestQueueComponent>;

    using returned_type_list = ::entt::type_list<::SoundEventRequestQueueComponent>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<
    ::StrictEntityContext,
    ::StateVectorComponent const,
    ::UpdateWaterStateRequestComponent const,
    ::Optional<::ActorHeadInWaterFlagComponent const>> {
public:
    // ViewT<StrictEntityContext, StateVectorComponent const, UpdateWaterStateRequestComponent const,
    // Optional<ActorHeadInWaterFlagComponent const>> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::StateVectorComponent, ::EntityId> const,
            ::entt::basic_storage<::UpdateWaterStateRequestComponent, ::EntityId> const>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<
        ::StateVectorComponent const&,
        ::UpdateWaterStateRequestComponent const&,
        ::Optional<::ActorHeadInWaterFlagComponent const>>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<
        ::StateVectorComponent const,
        ::UpdateWaterStateRequestComponent const,
        ::Optional<::ActorHeadInWaterFlagComponent const>>;

    using get_type_list = ::entt::type_list<::StateVectorComponent const, ::UpdateWaterStateRequestComponent const>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 0, 2, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<
        ::StateVectorComponent const,
        ::UpdateWaterStateRequestComponent const,
        ::ActorHeadInWaterFlagComponent const>;
#endif

    using returned_type_list = ::entt::type_list<
        ::StateVectorComponent const,
        ::UpdateWaterStateRequestComponent const,
        ::Optional<::ActorHeadInWaterFlagComponent const>>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd7d537;
    ::ll::UntypedStorage<8, 40> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4>  mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::VanillaOffsetComponent const> {
public:
    // ViewT<StrictEntityContext, VanillaOffsetComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::basic_view<
        ::entt::get_t<::entt::basic_storage<::VanillaOffsetComponent, ::EntityId> const>,
        ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::VanillaOffsetComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::VanillaOffsetComponent const>;

    using get_type_list = ::entt::type_list<::VanillaOffsetComponent const>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 1, 1, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::VanillaOffsetComponent const>;

    using returned_type_list = ::entt::type_list<::VanillaOffsetComponent const>;

    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};

template <>
class ViewT<::StrictEntityContext, ::VehicleComponent const> {
public:
    // ViewT<StrictEntityContext, VehicleComponent const> inner types define
#if !defined(LL_PLAT_A)
    using EntityContextType = ::StrictEntityContext;
#endif

    using ViewType = ::entt::
        basic_view<::entt::get_t<::entt::basic_storage<::VehicleComponent, ::EntityId> const>, ::entt::exclude_t<>>;

#if !defined(LL_PLAT_A)
    using all_components_type = ::std::tuple<::VehicleComponent const&>;
#endif

    using exclude_type_list = ::entt::type_list<>;

#if !defined(LL_PLAT_A)
    using filtered_type_lists = ::details::filter_to_type_lists<::VehicleComponent const>;

    using get_type_list = ::entt::type_list<::VehicleComponent const>;

    using include_type_list = ::entt::type_list<>;
#endif

    using iterator = ::ViewIterator<
        ::StrictEntityContext,
        ::entt::internal::view_iterator<::entt::basic_sparse_set<::EntityId, ::std::allocator<::EntityId>>, 1, 1, 0>>;

#if !defined(LL_PLAT_A)
    using returned_plain_type_list = ::entt::type_list<::VehicleComponent const>;
#endif

    using returned_type_list = ::entt::type_list<::VehicleComponent const>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd7d537;
    ::ll::UntypedStorage<8, 8> mUnkfe22ed;
    ::ll::UntypedStorage<4, 4> mUnk324047;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewT(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewT& operator=(ViewT const&);
    ViewT();
    // NOLINTEND
};
