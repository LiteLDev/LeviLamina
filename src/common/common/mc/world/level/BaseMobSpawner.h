#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class Actor;
#endif
class BlockPos;
class BlockSource;
class CompoundTag;
#if !defined(LL_PLAT_S)
class Mob;
#endif
class SpawnData;
// clang-format on

class BaseMobSpawner {
public:
    // member variables
    // NOLINTBEGIN
    int                            mSpawnDelay;
    float                          mSpin;
    float                          mOSpin;
    ::ActorDefinitionIdentifier    mActorDefId;
    ::std::vector<::SpawnData>     mSpawnPotentials;
    ::std::unique_ptr<::SpawnData> mNextSpawnData;
    int                            mMinSpawnDelay;
    int                            mMaxSpawnDelay;
    int                            mSpawnCount;
    ::WeakEntityRef                mDisplayEntity;
    int                            mMaxNearbyEntities;
    int                            mRequiredPlayerRange;
    int                            mSpawnRange;
    bool                           mActive;
    float                          mDisplayEntityWidth;
    float                          mDisplayEntityHeight;
    float                          mDisplayEntityScale;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseMobSpawner();

    virtual void tick(::BlockSource& source);

    virtual void load(::CompoundTag const& data);

    virtual void save(::CompoundTag& tag);

    virtual ::BlockPos const& getPos() = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit BaseMobSpawner(::ActorDefinitionIdentifier actorDefId);

    MCNAPI void _delay(::BlockSource& source);

#if defined(LL_PLAT_C)
    MCNAPI ::Actor* createAndAddDisplayEntity(::BlockSource& region);
#endif

#if defined(LL_PLAT_A)
    MCNAPI float getOSpin() const;

    MCNAPI float getSpin() const;
#endif

    MCNAPI void removeDisplayEntity();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setEntityId(::ActorDefinitionIdentifier actorDefId);

#if !defined(LL_PLAT_S)
    MCNAPI ::Mob* tryGetOrCreateDisplayEntity(::BlockSource& region);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseMobSpawner();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ActorDefinitionIdentifier actorDefId);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $tick(::BlockSource& source);

    MCNAPI void $load(::CompoundTag const& data);

    MCNAPI void $save(::CompoundTag& tag);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
