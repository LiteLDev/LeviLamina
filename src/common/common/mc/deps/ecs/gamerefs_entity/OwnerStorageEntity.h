#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/EntityContext.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
// clang-format on

class OwnerStorageEntity {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::EntityContext> mContext;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI OwnerStorageEntity();
#endif

    MCNAPI explicit OwnerStorageEntity(::EntityRegistry& registry);

#if defined(LL_PLAT_A)
    MCAPI OwnerStorageEntity(::OwnerStorageEntity&& other);
#endif

    LL_PLATVAL_CA(MCNAPI, MCAPI) ~OwnerStorageEntity();

#if defined(LL_PLAT_A)
    MCNAPI bool _hasValue() const;

    MCNAPI void _reset();
#endif

    MCNAPI ::OwnerStorageEntity& operator=(::OwnerStorageEntity&& other);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OwnerStorageEntity() = default;
#endif

    OwnerStorageEntity(::OwnerStorageEntity const&) = default;

#if !defined(LL_PLAT_A)
    OwnerStorageEntity(::OwnerStorageEntity&& other) = default;
#endif

    ::OwnerStorageEntity& operator=(::OwnerStorageEntity const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::EntityRegistry& registry);

#if defined(LL_PLAT_A)
    MCAPI void* $constructor(::OwnerStorageEntity&& other);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
