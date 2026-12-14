#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/RecentlyPlayedTarget.h"

namespace World {

struct RecentlyPlayedResolvedTarget {
public:
    // member variables
    // NOLINTBEGIN
    ::World::RecentlyPlayedTarget                    mTarget;
    ::std::string                                    mDisplayName;
    ::std::optional<::std::string>                   mCachedImagePath;
    ::std::string                                    mPlayableId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(112, 128)> mExperienceJoinRequest;
    // NOLINTEND
};

} // namespace World
