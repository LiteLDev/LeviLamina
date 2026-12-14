#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/RecentlyPlayedTarget.h"

namespace World {

struct RecentlyPlayedEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::World::RecentlyPlayedTarget  mTarget;
    ::std::string                  mDisplayName;
    ::std::optional<::std::string> mCachedImagePath;
    int64                          mLastSuccessfulJoinTime;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RecentlyPlayedEntry();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
