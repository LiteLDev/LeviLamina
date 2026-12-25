#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/Mob.h"
#include "mc/world/actor/ai/util/ExpiringTick.h"
#include "mc/world/actor/animal/Animal.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionGroup;
class BlockPos;
class EntityContext;
class Vec3;
struct ActorDefinitionIdentifier;
// clang-format on

class Camel : public ::Animal {
public:
    // Camel inner types define
    enum class SittingState : uchar {
        StandingAdult = 0,
        SittingAdult  = 1,
        StandingBaby  = 2,
        SittingBaby   = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Camel::SittingState           mLastSittingState;
    ::std::optional<::ExpiringTick> mDashCooldown;
    bool                            mWasInCooldown;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void aiStep() /*override*/;

    virtual void normalTick() /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::Vec3 getInterpolatedRidingOffset(float, int) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::Vec3 getInterpolatedRidingOffset(float, int const) const /*override*/;
#endif

    virtual float _getWalkTargetValue(::BlockPos const& pos) /*override*/;

    virtual ~Camel() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Camel(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::ExpiringTick> getDashCooldown() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Camel();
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
    MCNAPI void $aiStep();

    MCNAPI void $normalTick();

#if !defined(LL_PLAT_A)
    MCNAPI ::Vec3 $getInterpolatedRidingOffset(float, int) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Vec3 $getInterpolatedRidingOffset(float, int const) const;
#endif

    MCNAPI float $_getWalkTargetValue(::BlockPos const& pos);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
