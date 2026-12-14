#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/WeightedRandom.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/actor/EquipmentTable.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
// clang-format on

class SpawnData : public ::WeightedRandom::WeighedRandomItem {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorDefinitionIdentifier       mActorId;
    bool                              mIsBaby;
    ::std::optional<::EquipmentTable> mEquipment;
    ::std::optional<int>              mSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit SpawnData(::CompoundTag const& tag);

#if defined(LL_PLAT_A)
    MCNAPI SpawnData(::SpawnData const& rhs);
#endif

    MCNAPI SpawnData(::SpawnData&& rhs);

#if defined(LL_PLAT_A)
    MCNAPI SpawnData(int randomWeight, ::ActorDefinitionIdentifier actorId);

    MCNAPI ::SpawnData& operator=(::SpawnData const& rhs);
#endif

    MCNAPI ::std::unique_ptr<::CompoundTag> save();

#if defined(LL_PLAT_A)
    MCNAPI ~SpawnData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SpawnData() = default;

#if !defined(LL_PLAT_A)
    SpawnData(::SpawnData const& rhs) = default;

    SpawnData(int randomWeight, ::ActorDefinitionIdentifier actorId);

    ::SpawnData& operator=(::SpawnData const& rhs) = default;
#endif

    ::SpawnData& operator=(::SpawnData&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::CompoundTag const& tag);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SpawnData const& rhs);
#endif

    MCNAPI void* $constructor(::SpawnData&& rhs);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(int randomWeight, ::ActorDefinitionIdentifier actorId);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
