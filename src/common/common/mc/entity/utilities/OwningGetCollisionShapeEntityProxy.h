#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/EntityId.h"
#include "mc/deps/ecs/strict/StrictEntityContext.h"
#include "mc/entity/utilities/GetCollisionShapeEntityProxy.h"
#include "mc/world/level/block/GetCollisionShapeInterface.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

class OwningGetCollisionShapeEntityProxy : public ::GetCollisionShapeEntityProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 728> mUnk49e7f1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OwningGetCollisionShapeEntityProxy() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit OwningGetCollisionShapeEntityProxy(::EntityContext const& entity);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit OwningGetCollisionShapeEntityProxy(::EntityContext const& entity);
#endif

    OwningGetCollisionShapeEntityProxy(::OwningGetCollisionShapeEntityProxy const&) = default;

    ::OwningGetCollisionShapeEntityProxy& operator=(::OwningGetCollisionShapeEntityProxy const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OwningGetCollisionShapeEntityProxy();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::EntityContext const& entity);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
