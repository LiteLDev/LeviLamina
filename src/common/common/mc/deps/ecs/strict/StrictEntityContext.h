#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/EntityId.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class EntityRegistry;
// clang-format on

class StrictEntityContext : public ::ll::IndirectReturn<StrictEntityContext> {
public:
    // StrictEntityContext inner types declare
    // clang-format off
    struct Hash;
    // clang-format on

    // StrictEntityContext inner types define
    struct Hash {
    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI uint64 operator()(::StrictEntityContext const& entity) const;
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::EntityId mEntity;
    uint       mRegistryId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StrictEntityContext();

    MCNAPI explicit StrictEntityContext(::EntityContext const& entity);

    MCNAPI StrictEntityContext(::EntityRegistry const& registry, ::EntityId entity);

    MCNAPI StrictEntityContext(::StrictEntityContext&& other);

    MCNAPI ::EntityId _getEntityId() const;

    MCNAPI uint _getRegistryId() const;

    MCNAPI bool isNull() const;

    MCNAPI bool operator!=(::StrictEntityContext const& other) const;

    MCNAPI ::StrictEntityContext& operator=(::StrictEntityContext&& other);

    MCNAPI bool operator==(::StrictEntityContext const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StrictEntityContext() = default;

    explicit StrictEntityContext(::EntityContext const& entity);

    StrictEntityContext(::EntityRegistry const& registry, ::EntityId entity);
#endif

    StrictEntityContext(::StrictEntityContext const&) = default;

#if !defined(LL_PLAT_A)
    StrictEntityContext(::StrictEntityContext&& other) = default;
#endif

    ~StrictEntityContext() = default;

    ::StrictEntityContext& operator=(::StrictEntityContext const&) = default;

#if !defined(LL_PLAT_A)
    ::StrictEntityContext& operator=(::StrictEntityContext&& other) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::EntityContext const& entity);

    MCNAPI void* $constructor(::EntityRegistry const& registry, ::EntityId entity);

    MCNAPI void* $constructor(::StrictEntityContext&& other);
#endif
    // NOLINTEND
};
