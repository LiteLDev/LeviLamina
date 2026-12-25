#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace MinecraftCamera {

struct CameraAnimationDataComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mLayers;
    ::ll::UntypedStorage<4, 24> mCache;
    float                       mDuration;
    float                       mCurrentTime;
    bool                        mLoop;
    // NOLINTEND
};

} // namespace MinecraftCamera
