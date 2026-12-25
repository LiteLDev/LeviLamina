#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct MusicDiscPlaybackInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string          mSoundEventName;
    float                  mDurationSeconds;
    int                    mComparatorSignal;
    ::std::string          mDescription;
    bool                   mLocalizeDescription;
    ::std::optional<float> mBroadcastRange;
    // NOLINTEND
};
