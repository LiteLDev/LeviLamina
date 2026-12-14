#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/world/actor/ActorDefinitionTrigger.h"
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/item/ItemDescriptor.h"

struct SpawnActorParameters {
public:
    // member variables
    // NOLINTBEGIN
    int                                    mSpawnTimeMin;
    int                                    mSpawnTimeMax;
    ::SharedTypes::Legacy::LevelSoundEvent mSpawnSound;
    ::ItemDescriptor                       mItemDescriptor;
    ::std::string                          mEntityDefinition;
    ::std::string                          mSpawnMethod;
    ::ActorDefinitionTrigger               mOnItemSpawnEvent;
    ::ActorFilterGroup                     mFilters;
    bool                                   mSingleUse;
    bool                                   mShouldLeash;
    int                                    mNumToSpawn;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SpawnActorParameters(::SpawnActorParameters const&);

    MCNAPI SpawnActorParameters(::SpawnActorParameters&&);

    MCNAPI ~SpawnActorParameters();

    MCNAPI void setItem(::ItemDescriptor const& itemDescriptor);

    MCNAPI void setSpawnEntity(::std::string const& name);

    MCNAPI void setSpawnEvent(::std::string const& name);

    MCNAPI void setSpawnSound(::std::string const& name);

    MCNAPI void setSpawnTimeMax(int const& value);

    MCNAPI void setSpawnTimeMin(int const& value);

#if defined(LL_PLAT_A)
    MCNAPI bool spawnsItemStack() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SpawnActorParameters() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SpawnActorParameters& operator=(SpawnActorParameters const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SpawnActorParameters const&);

    MCNAPI void* $constructor(::SpawnActorParameters&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
