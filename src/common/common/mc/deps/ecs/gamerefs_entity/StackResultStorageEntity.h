#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/EntityContext.h"

// auto generated forward declare list
// clang-format off
class OwnerStorageEntity;
class WeakStorageEntity;
// clang-format on

class StackResultStorageEntity {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::EntityContext> mContext;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit StackResultStorageEntity(::EntityContext const& entity);

    MCNAPI explicit StackResultStorageEntity(::OwnerStorageEntity const& ownerStorage);

    MCNAPI StackResultStorageEntity(::StackResultStorageEntity&& other);
#endif

    MCAPI explicit StackResultStorageEntity(::WeakStorageEntity const& weakStorage);

#if defined(LL_PLAT_A)
    MCNAPI explicit StackResultStorageEntity(::std::nullptr_t);

    MCNAPI bool _hasValue() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StackResultStorageEntity() = default;

#if !defined(LL_PLAT_A)
    explicit StackResultStorageEntity(::EntityContext const& entity);

    explicit StackResultStorageEntity(::OwnerStorageEntity const& ownerStorage);
#endif

    StackResultStorageEntity(::StackResultStorageEntity const&) = default;

#if !defined(LL_PLAT_A)
    StackResultStorageEntity(::StackResultStorageEntity&& other) = default;

    explicit StackResultStorageEntity(::std::nullptr_t);
#endif

    ~StackResultStorageEntity() = default;

    ::StackResultStorageEntity& operator=(::StackResultStorageEntity const&) = default;

    ::StackResultStorageEntity& operator=(::StackResultStorageEntity&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::EntityContext const& entity);

    MCNAPI void* $constructor(::OwnerStorageEntity const& ownerStorage);

    MCNAPI void* $constructor(::StackResultStorageEntity&& other);
#endif

    MCAPI void* $constructor(::WeakStorageEntity const& weakStorage);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::nullptr_t);
#endif
    // NOLINTEND
};
