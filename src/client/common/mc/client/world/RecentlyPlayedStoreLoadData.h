#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/RecentlyPlayedLoadError.h"

// auto generated forward declare list
// clang-format off
namespace World { struct RecentlyPlayedEntry; }
// clang-format on

namespace World {

struct RecentlyPlayedStoreLoadData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::World::RecentlyPlayedEntry>     mEntries;
    ::std::vector<::World::RecentlyPlayedLoadError> mWarnings;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RecentlyPlayedStoreLoadData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
