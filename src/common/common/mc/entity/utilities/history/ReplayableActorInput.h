#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/utilities/IReplayableActorInput.h"

// auto generated forward declare list
// clang-format off
class BuoyancyComponent;
class EntityContext;
class EntityRegistry;
class MovementEffect;
namespace BlockCollisionsSystem { struct BlockCollisionResolutionVectorComponent; }
namespace History { struct EntityWithCache; }
#if !defined(LL_PLAT_A)
namespace History { struct NonPlayerComponents; }
#endif
namespace History { struct TurnInput; }
struct ActorRotationComponent;
struct BlockPosTrackerComponent;
struct BuoyancyFloatRequestComponent;
struct ExternalDataSnapshotComponent;
struct InsideSlowingSweetBerryBushBlockComponent;
struct IsSolidMobNearbyComponent;
struct ItemUseSlowdownModifierComponent;
struct MoveInputComponent;
struct MovementInterpolatorComponent;
struct ReplayStateTrackerComponent;
struct RewindCollisionShapesComponent;
struct RiptideTridentSpinAttackComponent;
struct SpinAttackResultsComponent;
struct VehicleInputIntentComponent;
// clang-format on

namespace History {

struct ReplayableActorInput : public ::IReplayableActorInput {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>   mUnk8576a4;
    ::ll::UntypedStorage<4, 24>  mUnk920029;
    ::ll::UntypedStorage<4, 4>   mUnk16afd5;
    ::ll::UntypedStorage<4, 12>  mUnkdf4492;
    ::ll::UntypedStorage<4, 4>   mUnkbef96e;
    ::ll::UntypedStorage<4, 100> mUnk45f06f;
    ::ll::UntypedStorage<8, 104> mUnkc86042;
    ::ll::UntypedStorage<4, 16>  mUnkddcede;
    ::ll::UntypedStorage<8, 24>  mUnk9802bf;
    ::ll::UntypedStorage<8, 40>  mUnk356207;
    ::ll::UntypedStorage<8, 96>  mUnk4e376c;
    ::ll::UntypedStorage<8, 24>  mUnkdee332;
    ::ll::UntypedStorage<8, 8>   mUnkcdbd21;
    ::ll::UntypedStorage<8, 24>  mUnk1168e6;
    ::ll::UntypedStorage<4, 40>  mUnk37055f;
    ::ll::UntypedStorage<8, 8>   mUnk77be9d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void preApplyInput(::EntityContext& e) /*override*/;

    virtual void postApplyInput(::EntityContext& e) /*override*/;

    virtual void applyCollisionData(::EntityContext& entity) /*override*/;

    virtual ::ExternalDataSnapshotComponent const& getSnapshot() const /*override*/;

    virtual void captureExternalData(::EntityRegistry& registry) /*override*/;

    virtual void capture(::MoveInputComponent const& input) /*override*/;

    virtual void capture(::ReplayStateTrackerComponent const& tracker) /*override*/;

    virtual void capture(::ActorRotationComponent const& rot) /*override*/;

    virtual void capture(::History::TurnInput const& turn) /*override*/;

    virtual void capture(::BlockCollisionsSystem::BlockCollisionResolutionVectorComponent const& v) /*override*/;

    virtual void capture(::BlockPosTrackerComponent const& tracker) /*override*/;

    virtual void capture(::BuoyancyComponent const& buoyancy) /*override*/;

    virtual void capture(::BuoyancyFloatRequestComponent const& request) /*override*/;

    virtual void capture(::InsideSlowingSweetBerryBushBlockComponent const& inside) /*override*/;

    virtual void capture(::ItemUseSlowdownModifierComponent const& slowdown) /*override*/;

    virtual void capture(::RewindCollisionShapesComponent&& shapes) /*override*/;

    virtual void capture(::MovementEffect const& movementEffect) /*override*/;

    virtual void capture(::VehicleInputIntentComponent const& vehicleIntent) /*override*/;

    virtual void capture(::IsSolidMobNearbyComponent const& isSolidMobNearby) /*override*/;

    virtual void capture(::RiptideTridentSpinAttackComponent const& riptideSpinAttack) /*override*/;

    virtual void capture(::SpinAttackResultsComponent const& spinAttackResults) /*override*/;

    virtual void capture(::MovementInterpolatorComponent const& interpolator) /*override*/;

    virtual ~ReplayableActorInput() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void applyCollisionData(::History::EntityWithCache& entity);

#if !defined(LL_PLAT_A)
    MCNAPI ::History::NonPlayerComponents& getOrCreateNonPlayerComponents();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReplayableActorInput& operator=(ReplayableActorInput const&);
    ReplayableActorInput();
    ReplayableActorInput(ReplayableActorInput const&);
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
    MCNAPI void $preApplyInput(::EntityContext& e);

    MCNAPI void $postApplyInput(::EntityContext& e);

    MCNAPI void $applyCollisionData(::EntityContext& entity);

    MCNAPI ::ExternalDataSnapshotComponent const& $getSnapshot() const;

    MCNAPI void $captureExternalData(::EntityRegistry& registry);

    MCNAPI void $capture(::MoveInputComponent const& input);

    MCNAPI void $capture(::ReplayStateTrackerComponent const& tracker);

    MCNAPI void $capture(::ActorRotationComponent const& rot);

    MCNAPI void $capture(::History::TurnInput const& turn);

    MCNAPI void $capture(::BlockCollisionsSystem::BlockCollisionResolutionVectorComponent const& v);

    MCNAPI void $capture(::BlockPosTrackerComponent const& tracker);

    MCNAPI void $capture(::BuoyancyComponent const& buoyancy);

    MCNAPI void $capture(::BuoyancyFloatRequestComponent const& request);

    MCNAPI void $capture(::InsideSlowingSweetBerryBushBlockComponent const& inside);

    MCNAPI void $capture(::ItemUseSlowdownModifierComponent const& slowdown);

    MCNAPI void $capture(::RewindCollisionShapesComponent&& shapes);

    MCNAPI void $capture(::MovementEffect const& movementEffect);

    MCNAPI void $capture(::VehicleInputIntentComponent const& vehicleIntent);

    MCNAPI void $capture(::IsSolidMobNearbyComponent const& isSolidMobNearby);

    MCNAPI void $capture(::RiptideTridentSpinAttackComponent const& riptideSpinAttack);

    MCNAPI void $capture(::SpinAttackResultsComponent const& spinAttackResults);

    MCNAPI void $capture(::MovementInterpolatorComponent const& interpolator);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace History
