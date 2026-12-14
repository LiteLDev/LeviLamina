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
#if defined(LL_PLAT_A)
    MCNAPI ~PendingPackAction();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace World
