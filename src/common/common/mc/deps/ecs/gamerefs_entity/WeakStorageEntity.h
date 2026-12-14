#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/EntityId.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class EntityRegistry;
class OwnerStorageEntity;
class StackResultStorageEntity;
// clang-format on

class WeakStorageEntity {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityRegistry> mRegistry;
    ::EntityId                  mEntity;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI WeakStorageEntity();
#endif

    MCNAPI explicit WeakStorageEntity(::OwnerStorageEntity const& ownerStorage);

#if defined(LL_PLAT_A)
    MCNAPI explicit WeakStorageEntity(::StackResultStorageEntity const& stackResultStorage);

    MCNAPI bool _isSet() const;

    MCNAPI void _reset();

    MCNAPI bool operator==(::WeakStorageEntity const& w) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakStorageEntity() = default;
#endif

    explicit WeakStorageEntity(::EntityContext const&);

#if !defined(LL_PLAT_A)
    explicit WeakStorageEntity(::StackResultStorageEntity const& stackResultStorage);
#endif

    WeakStorageEntity(::WeakStorageEntity const&) = default;

    WeakStorageEntity(::WeakStorageEntity&&) = default;

    ~WeakStorageEntity() = default;

    ::WeakStorageEntity& operator=(::WeakStorageEntity const&) = default;

    ::WeakStorageEntity& operator=(::WeakStorageEntity&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::OwnerStorageEntity const& ownerStorage);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::StackResultStorageEntity const& stackResultStorage);
#endif
    // NOLINTEND
};
