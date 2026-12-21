#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

class WeakEntityRef {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityContext> mWeakEntity;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI explicit WeakEntityRef(::WeakRef<::EntityContext> entityRef);

    MCNAPI operator ::WeakRef<::EntityContext>() const;

    MCNAPI bool operator!=(::WeakEntityRef entityRef) const;
#endif

    MCNAPI ::WeakEntityRef& operator=(::WeakEntityRef&&);

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::WeakEntityRef entityRef) const;

    MCNAPI bool operator==(::WeakRef<::EntityContext> entityRef) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakEntityRef() = default;

#if !defined(LL_PLAT_A)
    explicit WeakEntityRef(::WeakRef<::EntityContext> entityRef);
#endif

    explicit WeakEntityRef(::std::nullptr_t);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakEntityRef& operator=(WeakEntityRef const&);
    WeakEntityRef(WeakEntityRef const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void* $constructor(::WeakRef<::EntityContext> entityRef);
#endif
    // NOLINTEND
};
