#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace GameplayUI {

struct TradeOverview {
public:
    // member variables
    // NOLINTBEGIN
    bool          isExperienceBarVisible;
    float         experienceProgress;
    float         experiencePossibleProgress;
    ::std::string traderName;
    int           tradeTiers;
    // NOLINTEND
};

} // namespace GameplayUI
