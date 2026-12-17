#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/Actor.h"
#include "mc/world/actor/ActorEvent.h"
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionGroup;
class EntityContext;
struct ActorDefinitionIdentifier;
struct ActorUniqueID;
struct VariantParameterList;
// clang-format on

class FishingHook : public ::Actor {
public:
    // member variables
    // NOLINTBEGIN
    float const SHOOT_SPEED;
    float const SHOOT_POWER;
    int const   NUM_PERCENTAGE_STEPS;
    ::BlockPos  mBlockPos;
    float       mBobTimer;
    float       mFishAngle;
    int         mLife;
    int         mFlightTime;
    int         mTimeUntilHooked;
    int         mTimeUntilLured;
    int         mTimeUntilNibble;
    int         mFishingSpeed;
    bool        mInGround;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FishingHook() /*override*/;

    virtual void remove() /*override*/;

    virtual void handleEntityEvent(::ActorEvent eventId, int data) /*override*/;

    virtual float getShadowRadius() const /*override*/;

    virtual ::ActorUniqueID getSourceUniqueID() const /*override*/;

    virtual bool shouldDropDeathLoot() const /*override*/;

    virtual void reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FishingHook(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );

    MCNAPI float _getWaterPercentage();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _pullCloser(::Actor& inEntity, float inSpeed);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void postNormalTick();

    LL_PLATVAL_CA(MCAPI, MCNAPI) int retrieve();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FishingHook();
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
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $remove();

    MCNAPI void $handleEntityEvent(::ActorEvent eventId, int data);

    MCNAPI float $getShadowRadius() const;

    MCNAPI ::ActorUniqueID $getSourceUniqueID() const;

    MCNAPI bool $shouldDropDeathLoot() const;

    MCNAPI void $reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
