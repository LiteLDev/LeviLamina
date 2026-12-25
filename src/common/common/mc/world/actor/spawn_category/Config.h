#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/spawn_category/Type.h"

namespace SpawnCategory {

struct Config {
public:
    // member variables
    // NOLINTBEGIN
    ::SpawnCategory::Type mType;
    ::std::string_view    mName;
    bool                  mIsFriendly;
    bool                  mIsPersistent;
    int                   mMax;
    int                   mDespawnDist;
    int                   mNoDespawnDist;
    // NOLINTEND
};

} // namespace SpawnCategory
