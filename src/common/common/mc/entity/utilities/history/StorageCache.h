#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BuoyancyComponent;
class EntityId;
class EntityRegistry;
namespace BlockCollisionsSystem { struct BlockCollisionResolutionVectorComponent; }
struct ActorRotationComponent;
struct BlockPosTrackerComponent;
struct BuoyancyFloatRequestComponent;
struct InsideSlowingSweetBerryBushBlockComponent;
struct IsSolidMobNearbyComponent;
struct ItemUseSlowdownModifierComponent;
struct MoveInputComponent;
struct MovementEffectsComponent;
struct MovementInterpolatorComponent;
struct ReplayStateTrackerComponent;
struct RewindCollisionShapesComponent;
struct RiptideTridentSpinAttackComponent;
struct SpinAttackResultsComponent;
struct VehicleInputIntentComponent;
// clang-format on

namespace History {

struct StorageCache {
public:
    // StorageCache inner types define
    using Cache = ::entt::basic_view<
        ::entt::get_t<
            ::entt::basic_storage<::InsideSlowingSweetBerryBushBlockComponent, ::EntityId>,
            ::entt::basic_storage<::BuoyancyFloatRequestComponent, ::EntityId>,
            ::entt::basic_storage<::ItemUseSlowdownModifierComponent, ::EntityId>,
            ::entt::basic_storage<::BlockCollisionsSystem::BlockCollisionResolutionVectorComponent, ::EntityId>,
            ::entt::basic_storage<::RiptideTridentSpinAttackComponent, ::EntityId>,
            ::entt::basic_storage<::MoveInputComponent, ::EntityId>,
            ::entt::basic_storage<::ReplayStateTrackerComponent, ::EntityId>,
            ::entt::basic_storage<::ActorRotationComponent, ::EntityId>,
            ::entt::basic_storage<::BlockPosTrackerComponent, ::EntityId>,
            ::entt::basic_storage<::RewindCollisionShapesComponent, ::EntityId>,
            ::entt::basic_storage<::MovementEffectsComponent, ::EntityId>,
            ::entt::basic_storage<::IsSolidMobNearbyComponent, ::EntityId>,
            ::entt::basic_storage<::SpinAttackResultsComponent, ::EntityId>,
            ::entt::basic_storage<::BuoyancyComponent, ::EntityId>,
            ::entt::basic_storage<::VehicleInputIntentComponent, ::EntityId>,
            ::entt::basic_storage<::MovementInterpolatorComponent, ::EntityId>>,
        ::entt::exclude_t<>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 152> mUnk67efcf;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit StorageCache(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StorageCache& operator=(StorageCache const&);
    StorageCache();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::History::StorageCache& getOrInit(::EntityRegistry& registry);
    // NOLINTEND
};

} // namespace History
