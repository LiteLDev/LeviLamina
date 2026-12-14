#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace GameplayUI {

struct TradeOfferInfo {
public:
    // member variables
    // NOLINTBEGIN
    bool          isOutOfUses;
    ::std::string buyAItemName;
    ::std::string buyBItemName;
    ::std::string sellItemName;
    int           buyAItemAmount;
    int           buyBItemAmount;
    int           sellItemAmount;
    ::std::string buyAItemId;
    ::std::string buyBItemId;
    ::std::string sellItemId;
    bool          hasSecondaryBuyItem;
    bool          playerHasItemsForTrade;
    bool          isSelectedTrade;
    // NOLINTEND
};

} // namespace GameplayUI
