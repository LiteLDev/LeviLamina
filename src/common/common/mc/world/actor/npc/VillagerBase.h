#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/comprehensive/ParticleType.h"
#include "mc/world/actor/ActorEvent.h"
#include "mc/world/actor/Mob.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionGroup;
class CompoundTag;
class DataLoadHelper;
class EntityContext;
struct ActorDefinitionIdentifier;
// clang-format on

class VillagerBase : public ::Mob {
public:
    // VillagerBase inner types define
    enum class BiomeType : int {
        Plains   = 0,
        Desert   = 1,
        Jungle   = 2,
        Savannah = 3,
        Snow     = 4,
        Swamp    = 5,
        Taiga    = 6,
        Count    = 7,
    };

public:
    // member variables
    // NOLINTBEGIN
    bool mChasing;
    bool mWillingToBreed;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addAdditionalSaveData(::CompoundTag& tag) const /*override*/;

    virtual void readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual void handleEntityEvent(::ActorEvent event, int data) /*override*/;

    virtual void onLightningHit() /*override*/;

    virtual ~VillagerBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VillagerBase(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );

    MCNAPI void _addParticlesAroundSelf(::ParticleType particleType);

    MCNAPI void consumeLoveFood();

    MCNAPI int getBreedingStackIndex() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isChasing() const;

    MCNAPI bool isWillingToBreed(bool consumeFoodIfNecessary);

    MCNAPI void setChasing(bool chasing);

    MCNAPI void setWillingToBreed(bool willingToBreed);
#endif

    MCNAPI void stopGoals();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VillagerBase();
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
    MCNAPI void $addAdditionalSaveData(::CompoundTag& tag) const;

    MCNAPI void $readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI void $handleEntityEvent(::ActorEvent event, int data);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $onLightningHit();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
