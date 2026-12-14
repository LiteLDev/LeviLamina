#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/Mob.h"
#include "mc/world/actor/animal/Animal.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionGroup;
class BlockPos;
class EntityContext;
class Player;
struct ActorDefinitionIdentifier;
// clang-format on

class Strider : public ::Animal {
public:
    // Strider inner types declare
    // clang-format off
    class PlayerRideInLavaInOverworldAchievementTracker;
    // clang-format on

    // Strider inner types define
    class PlayerRideInLavaInOverworldAchievementTracker {
    public:
        // PlayerRideInLavaInOverworldAchievementTracker inner types define
        enum class VehicleState : uchar {
            Riding = 0,
            Done   = 1,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::Strider::PlayerRideInLavaInOverworldAchievementTracker::VehicleState mState;
        bool                                                                   mHasSentAchievement;
        bool                                                                   mInLavaWithPlayer;
        ::Vec3                                                                 mStartPosInLava;
        ::Player*                                                              mPlayer;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Strider::PlayerRideInLavaInOverworldAchievementTracker mPlayerRideInLavaInOverworldAchievementTracker;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual float _getWalkTargetValue(::BlockPos const& pos) /*override*/;

    virtual void normalTick() /*override*/;

    virtual ~Strider() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Strider(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Strider();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI float $_getWalkTargetValue(::BlockPos const& pos);

    MCNAPI void $normalTick();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
