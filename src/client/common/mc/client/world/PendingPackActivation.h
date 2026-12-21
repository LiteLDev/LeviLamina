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
    MCNAPI ~PendingPackActivation();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
