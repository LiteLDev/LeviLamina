#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Block;
class BlockPos;
class IConstBlockSource;
class LocalSpatialEntityFetcher;
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorDataFlagComponent;
#if defined(LL_PLAT_A)
struct ActorUniqueID;
#endif
struct CollidableMobFlagComponent;
struct CollisionShapes;
struct FallingBlockFlagComponent;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> struct Include;
// clang-format on

struct SpatialQueryUtility {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool forEachBlockInAABB(
        ::IConstBlockSource const&                                      region,
        ::AABB const&                                                   aabb,
        float                                                           grow,
        ::std::function<void(::Block const&, ::BlockPos const&)> const& callback
    );

    MCNAPI static void testForCollidableMobs(
        ::StrictEntityContext const& except,
        ::LocalSpatialEntityFetcher& fetcher,
        ::AABB const&                actorAABB,
        ::AABB const&                intersectTestBox,
        ::ViewT<::StrictEntityContext, ::Include<::CollidableMobFlagComponent>, ::AABBShapeComponent const> const& view,
        ::ViewT<::StrictEntityContext, ::Include<::FallingBlockFlagComponent>> const& fallingBlockView,
        ::CollisionShapes&                                                            collisionShapes
    );

    MCNAPI static void testForEntityStacking(
        ::StrictEntityContext const& except,
        ::LocalSpatialEntityFetcher& component,
        ::AABB const&                intersectTestBox,
        ::ViewT<::StrictEntityContext, ::AABBShapeComponent const, ::ActorDataFlagComponent const> const& view,
        ::CollisionShapes& collisionShapes
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::StrictEntityContext tryFetchEntity(::LocalSpatialEntityFetcher& fetcher, ::ActorUniqueID const& id);
#endif
    // NOLINTEND
};
