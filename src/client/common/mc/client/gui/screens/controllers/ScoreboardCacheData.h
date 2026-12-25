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
    MCNAPI ~ScoreboardCacheData();

#if defined(LL_PLAT_C)
    MCNAPI ::ScoreboardCacheData& operator=(::ScoreboardCacheData&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ScoreboardCacheData& operator=(ScoreboardCacheData const&);
    ScoreboardCacheData();
    ScoreboardCacheData(ScoreboardCacheData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
