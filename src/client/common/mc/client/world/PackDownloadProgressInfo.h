#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/WorldResourcePackDownloaderStatus.h"

namespace World {

struct PackDownloadProgressInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::World::WorldResourcePackDownloaderStatus status;
    float                                      progress;
    ::std::string                              name;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~PackDownloadProgressInfo();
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
