#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/entity/components/DepenetrationComponent.h"
#endif

// auto generated forward declare list
// clang-format off
class AABB;
class EntityContext;
class StrictEntityContext;
struct ActorUniqueID;
// clang-format on

namespace ActorCollision {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI bool getDepenetrationComponentBit(::EntityContext const& provider, ::DepenetrationComponent::Bit bit);
#endif

MCNAPI ::std::vector<::AABB> const& getOnewayPhysicsBlocks(::EntityContext const& provider);

MCNAPI float getPickRadius(::EntityContext const& provider);

MCNAPI ::std::vector<::AABB>& getSubAABBs(::EntityContext& provider);

MCNAPI bool hasCollision(::EntityContext const& provider);

MCNAPI bool hasHorizontalCollision(::EntityContext const& provider);

MCNAPI bool hasVerticalCollision(::EntityContext const& provider);

MCNAPI void initializeActor(::EntityContext& provider);

MCNAPI void initializePickable(::EntityContext& provider, float pickRadius);

LL_PLATVAL_CA(MCNAPI, MCAPI) bool isOnGround(::EntityContext const& provider);

#if !defined(LL_PLAT_A)
MCNAPI void setDepenetrationComponentBit(::EntityContext& provider, ::DepenetrationComponent::Bit bit, bool value);
#endif

MCNAPI void setPushedBy(::EntityContext& provider, ::StrictEntityContext context, ::ActorUniqueID const& id);

MCNAPI void setSubAABBs(::EntityContext& provider, ::std::vector<::AABB> const& bbs);

MCNAPI bool wasOnGround(::EntityContext const& provider);

#if defined(LL_PLAT_A)
MCNAPI void clearPushedBy(::EntityContext& provider);

MCNAPI bool getCollidableMobNear(::EntityContext const& provider);

MCNAPI ::ActorUniqueID getPushedByID(::EntityContext const& provider);

MCNAPI void initializePlayer(::EntityContext& provider);

MCNAPI bool isKnockedBackOnDeath(::EntityContext const& provider);

MCNAPI bool isPickable(::EntityContext const& provider);

MCNAPI bool isStuckInCollider(::EntityContext const& provider);

MCNAPI bool isStuckItem(::EntityContext const& provider);

MCNAPI void setCollidableMob(::EntityContext& provider, bool value);

MCNAPI void setCollidableMobNear(::EntityContext& provider, bool value);

MCNAPI void setCollision(::EntityContext& provider, bool value);

MCNAPI void setHorizontalCollision(::EntityContext& provider, bool value);

MCNAPI void setIsKnockedBackOnDeath(::EntityContext& provider, bool value);

MCNAPI void setIsPickable(::EntityContext& provider, bool isPickable);

MCNAPI void setOnGround(::EntityContext& provider, bool value);

MCNAPI void setPickRadius(::EntityContext& provider, float pickRadius);

MCNAPI void setStuckItem(::EntityContext& provider, bool value);

MCNAPI void setUsesOneWayCollision(::EntityContext& provider, bool value);

MCNAPI void setVerticalCollision(::EntityContext& provider, bool value);

MCNAPI void setWasOnGround(::EntityContext& provider, bool value);

MCNAPI bool usesOneWayCollision(::EntityContext const& provider);

MCNAPI bool wasPenetratingLastFrame(::EntityContext const& provider);
#endif
// NOLINTEND

} // namespace ActorCollision
