#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/EntityWaypointVisibilityRules.h"
#include "mc/world/PlayerWaypointVisibilityRules.h"
#include "mc/world/ServerEntityWaypoint.h"
#include "mc/world/ServerWaypoint.h"
#include "mc/world/Waypoint.h"
#include "mc/world/level/WorldPosition.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class Player;
namespace mce { class Color; }
// clang-format on

class ServerPlayerWaypoint : public ::ServerEntityWaypoint {
public:
    // member variables
    // NOLINTBEGIN
    ::PlayerWaypointVisibilityRules mPlayerVisibilityRules;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool calculateIsVisible(::Player const& viewingPlayer) const /*override*/;

    virtual ~ServerPlayerWaypoint() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ServerPlayerWaypoint(
        ::WeakEntityRef const&                   entityRef,
        ::ActorUniqueID const&                   actorID,
        ::PlayerWaypointVisibilityRules          playerRules,
        ::EntityWaypointVisibilityRules          entityRules,
        ::ServerWaypoint::TextureSelector const& textureSelector,
        ::std::optional<::mce::Color> const&     color
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerPlayerWaypoint(
        ::WeakEntityRef const&                   entityRef,
        ::ActorUniqueID const&                   actorID,
        ::PlayerWaypointVisibilityRules          playerRules,
        ::EntityWaypointVisibilityRules          entityRules,
        ::ServerWaypoint::TextureSelector const& textureSelector,
        ::std::optional<::mce::Color> const&     color
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerPlayerWaypoint();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::WeakEntityRef const&                   entityRef,
        ::ActorUniqueID const&                   actorID,
        ::PlayerWaypointVisibilityRules          playerRules,
        ::EntityWaypointVisibilityRules          entityRules,
        ::ServerWaypoint::TextureSelector const& textureSelector,
        ::std::optional<::mce::Color> const&     color
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $calculateIsVisible(::Player const& viewingPlayer) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
