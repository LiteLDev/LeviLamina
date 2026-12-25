#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/Mob.h"
#include "mc/world/actor/monster/Monster.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionGroup;
class EntityContext;
class IConstBlockSource;
struct ActorDefinitionIdentifier;
// clang-format on

class Blaze : public ::Monster {
public:
    // Blaze inner types define
#if !defined(LL_PLAT_A)
    using DataFlagIdType = schar;
#endif

public:
    // member variables
    // NOLINTBEGIN
    float mAllowedHeightOffset;
    int   mNextHeightOffsetChangeTick;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void reloadHardcodedClient(::ActorInitializationMethod method) /*override*/;

    virtual float getBrightness(float a, ::IConstBlockSource const& region) const /*override*/;

    virtual void aiStep() /*override*/;

    virtual bool isOnFire() const /*override*/;

    virtual bool isDarkEnoughToSpawn() const /*override*/;

    virtual void normalTick() /*override*/;

    virtual ~Blaze() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Blaze(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );

    MCNAPI void preTravel();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Blaze();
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
    MCNAPI void $reloadHardcodedClient(::ActorInitializationMethod method);

    MCNAPI float $getBrightness(float a, ::IConstBlockSource const& region) const;

    MCNAPI void $aiStep();

    MCNAPI bool $isOnFire() const;

    MCNAPI bool $isDarkEnoughToSpawn() const;

    MCNAPI void $normalTick();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
