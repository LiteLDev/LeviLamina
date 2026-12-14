#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deviceinfo/DeviceMemoryTier.h"
#include "mc/options/GraphicsMode.h"
#include "mc/options/UIProfile.h"

struct SyncedClientOptionsComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::DeviceMemoryTier   mMemoryTier;
    int                  mMaxViewDistance;
    ::GraphicsMode       mGraphicsMode;
    ::UIProfile          mUIProfile;
    ::std::optional<int> mTextFilteringDebugTimeoutMilliSeconds;
    bool                 mFilterProfanity;
    // NOLINTEND
};
