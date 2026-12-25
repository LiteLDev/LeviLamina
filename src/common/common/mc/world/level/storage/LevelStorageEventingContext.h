#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct LevelStorageEventingContext {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mCreationReason;
    ::std::string mLevelId;
    bool          mIsFromWorldTemplate;
    uint          mWorldStartCount;
    ::std::string mLastOpenedWithVersion;
    int64         mLastSavedTime;
    // NOLINTEND
};
