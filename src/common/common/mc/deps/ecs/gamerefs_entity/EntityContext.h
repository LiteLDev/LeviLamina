#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/EntityId.h"
#include "mc/deps/game_refs/EnableGetWeakRef.h"
#if defined(LL_PLAT_A)
#include "mc/deps/game_refs/WeakRef.h"
#endif

// auto generated forward declare list
// clang-format off
class EntityRegistry;
class StrictEntityContext;
// clang-format on

class EntityContext : public ::EnableGetWeakRef<::EntityContext> {
public:
    // EntityContext inner types declare
    // clang-format off
    struct Hash;
    // clang-format on

    // EntityContext inner types define
    struct Hash {
    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI uint64 operator()(::EntityContext const& entity) const;
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::EntityRegistry&                   mRegistry;
    ::entt::basic_registry<::EntityId>& mEnTTRegistry;
    ::EntityId const                    mEntity;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI EntityContext(::EntityRegistry& registry, ::EntityId entity);

    MCNAPI EntityContext(::EntityRegistry& registry, ::StrictEntityContext const& entity);

    MCNAPI ::EntityId _getEntityId() const;

    MCNAPI ::EntityRegistry& _registry() const;

    MCAPI ::WeakRef<::EntityContext> getWeakRef() const;

    MCNAPI bool isValid() const;

    MCNAPI bool operator==(::EntityContext const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EntityContext(::EntityContext const&) = default;

    EntityContext(::EntityContext&&) = default;

#if !defined(LL_PLAT_A)
    EntityContext(::EntityRegistry& registry, ::EntityId entity);

    EntityContext(::EntityRegistry& registry, ::StrictEntityContext const& entity);
#endif

    EntityContext(::EntityRegistry&, uint);

    ~EntityContext() = default;

    ::EntityContext& operator=(::EntityContext const&) = default;

    ::EntityContext& operator=(::EntityContext&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityContext();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::EntityRegistry& registry, ::EntityId entity);

    MCNAPI void* $constructor(::EntityRegistry& registry, ::StrictEntityContext const& entity);
#endif
    // NOLINTEND
};
