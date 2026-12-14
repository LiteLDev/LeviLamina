#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"

namespace SharedTypes::v1_21_110 {

struct StayNearNoteblockGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float mSpeed;
    float mStartDistance;
    float mStopDistance;
    int   mListenTime;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static float const& DEFAULT_SPEED();

    MCNAPI static float const& DEFAULT_START_DISTANCE();

    MCNAPI static float const& DEFAULT_STOP_DISTANCE();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_110
