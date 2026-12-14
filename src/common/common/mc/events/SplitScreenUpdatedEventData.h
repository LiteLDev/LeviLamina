#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SplitScreenUpdatedEventData {
public:
    // SplitScreenUpdatedEventData inner types define
    enum class SplitScreenMode : int {
        Vertical   = 1,
        Horizontal = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                           mIsSplitScreenActive;
    int                                            mClientInstanceCount;
    int                                            mClientSubId;
    uint                                           mUserId;
    ::SplitScreenUpdatedEventData::SplitScreenMode mSplitscreenDirection;
    // NOLINTEND
};
