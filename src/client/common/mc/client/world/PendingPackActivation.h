#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentType.h"
#include "mc/client/world/WorldID.h"

namespace World {

struct PendingPackActivation {
public:
    // member variables
    // NOLINTBEGIN
    ::World::WorldID worldID;
    ::ContentType    contentType;
    ::std::string    packId;
    bool             isEduMode;
    bool             force;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PendingPackActivation();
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
