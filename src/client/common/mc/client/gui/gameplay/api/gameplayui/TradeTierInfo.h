#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace GameplayUI {

struct TradeTierInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string tierName;
    bool          isTierVisible;
    bool          isTierUnlocked;
    int           tradeOffers;
    // NOLINTEND
};

} // namespace GameplayUI
