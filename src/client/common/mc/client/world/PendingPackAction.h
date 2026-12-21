#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentType.h"
#include "mc/client/world/PackAction.h"
#include "mc/client/world/PackActionError.h"

namespace World {

struct PendingPackAction {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                             mPackIdVersion;
    ::std::string                             mPackName;
    ::ContentType                             mPackType;
    ::World::PackAction                       mPackActionType;
    ::std::optional<::World::PackActionError> mPackActionError;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI PendingPackAction(::World::PendingPackAction const&);
#endif

    MCNAPI ~PendingPackAction();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PendingPackAction& operator=(PendingPackAction const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::World::PendingPackAction const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
