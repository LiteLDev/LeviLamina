#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AABB;
class GetCollisionShapeInterface;
class IConstBlockSource;
class LocalSpatialEntityFetcher;
class StrictEntityContext;
namespace BlockSourceVisitor { struct CollisionShape; }
struct AABBShapeComponent;
struct ActorDataFlagComponent;
struct CollidableMobFlagComponent;
struct CollidableMobNearFlagComponent;
struct FallingBlockFlagComponent;
struct MaxAutoStepComponent;
struct MinecartFlagComponent;
struct MoveRequestComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename... T0> struct Include;
// clang-format on

namespace MoveCollisionSystem {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI)
void fetchCollisionShapes(
    ::StrictEntityContext const&                       entity,
    ::AABBShapeComponent const&                        aabb,
    ::MaxAutoStepComponent const&                      autoStep,
    ::Optional<::CollidableMobNearFlagComponent const> collidableMobNear,
    ::MoveRequestComponent&                            request,
    ::Optional<::MinecartFlagComponent const>          isMinecart,
    ::ViewT<::StrictEntityContext, ::Include<::CollidableMobFlagComponent>, ::AABBShapeComponent const> const&
                                                                                                      collidableMobs,
    ::ViewT<::StrictEntityContext, ::AABBShapeComponent const, ::ActorDataFlagComponent const> const& stackableView,
    ::ViewT<::StrictEntityContext, ::Include<::FallingBlockFlagComponent>> const&                     fallingBlocks,
    ::IConstBlockSource const&                                                                        region,
    ::LocalSpatialEntityFetcher&                                                                      fetcher,
    ::GetCollisionShapeInterface const&                                                               collisionShape,
    ::std::vector<::BlockSourceVisitor::CollisionShape>& tempCollisionShapes,
    ::std::vector<::BlockSourceVisitor::CollisionShape>& scratchCollisionShapes,
    ::std::vector<::AABB>&                               tempShapes
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createCollisionShapesCopySystem();

MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace MoveCollisionSystem
