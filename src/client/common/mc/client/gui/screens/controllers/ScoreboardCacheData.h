#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/scores/IdentityDefinition.h"

struct ScoreboardCacheData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string              mName;
    int64                      mId;
    ::std::string              mScore;
    ::IdentityDefinition::Type mType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ScoreboardCacheData();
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
