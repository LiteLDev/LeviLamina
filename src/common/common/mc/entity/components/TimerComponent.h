#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/WeightedChoices.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
class DataLoadHelper;
#if defined(LL_PLAT_A)
class Level;
#endif
// clang-format on

struct TimerComponent {
public:
    // member variables
    // NOLINTBEGIN
    int                      mTime;
    uint64                   mTimeStamp;
    bool                     mHasExecuted;
    bool                     mLooping;
    int                      mStartTime;
    bool                     mRandomInterval;
    int                      mMinTime;
    int                      mMaxTime;
    ::WeightedChoices<float> mTimeChoices;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI int getRandomTime(::Actor& actor);

    MCNAPI uint64 getTimeStamp(::Level const& level);
#endif

    MCNAPI void readAdditionalSaveData(::Actor&, ::CompoundTag const& tag, ::DataLoadHelper&);

    MCNAPI void restartTimer(::Actor& actor);
    // NOLINTEND
};
