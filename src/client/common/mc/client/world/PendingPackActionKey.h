#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/PackAction.h"
#include "mc/client/world/WorldID.h"

namespace World {

struct PendingPackActionKey {
public:
    // member variables
    // NOLINTBEGIN
    ::World::WorldID    mWorldID;
    ::World::PackAction mPackAction;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~PendingPackActionKey();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace World
