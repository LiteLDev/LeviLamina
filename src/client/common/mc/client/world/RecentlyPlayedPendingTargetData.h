#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/RecentlyPlayedTarget.h"

namespace World {

struct RecentlyPlayedPendingTargetData {
public:
    // member variables
    // NOLINTBEGIN
    ::World::RecentlyPlayedTarget  mTarget;
    ::std::string                  mDisplayName;
    ::std::optional<::std::string> mCachedImagePath;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RecentlyPlayedPendingTargetData(::World::RecentlyPlayedPendingTargetData const&);

    MCNAPI ~RecentlyPlayedPendingTargetData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RecentlyPlayedPendingTargetData& operator=(RecentlyPlayedPendingTargetData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::World::RecentlyPlayedPendingTargetData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
