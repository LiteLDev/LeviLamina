#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/OwnerPtr.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class EntityContext;
#endif
class EntityId;
class EntityRegistry;
// clang-format on

class ItemStackNetManagerScreen {
public:
    // member variables
    // NOLINTBEGIN
    ::OwnerPtr<::EntityId> mEntity;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ItemStackNetManagerScreen();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::EntityContext& getEntity();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ItemStackNetManagerScreen(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemStackNetManagerScreen();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
