#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/OwnerPtr.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

class ActorGarbageCollector {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OwnerPtr<::EntityContext>> mPendingEntitiesToRemove;
    ::std::vector<::OwnerPtr<::EntityContext>> mDiscardedSerializingEntities;
    bool                                       mIsTearingDown;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ActorGarbageCollector();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clearPendingEntities();
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void garbageCollectEntity(::OwnerPtr<::EntityContext> entity);
#endif

    MCNAPI void teardown();

    MCNAPI void update();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
