#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace sidebar {

enum class EventAction : uint {
    DR_CapesTab             = 0,
    DR_Categories           = 1,
    DR_CategorySelection    = 2,
    DR_EmotesTab            = 3,
    DR_SkinsTab             = 4,
    DR_SkinsOwned           = 5,
    DR_SkinsRealmsPlus      = 6,
    DR_SkinsUnowned         = 7,
    DR_SubcategorySelection = 8,
    MarketplaceInventory    = 9,
    OpenProfileScreen       = 10,
    RealmsPlusScreen        = 11,
    Realms10pSubscription   = 12,
    Realms2pSubscription    = 13,
    PageId                  = 14,
    ProductId               = 15,
    PackId                  = 16,
    Internal                = 17,
    External                = 18,
    MarketplacePassScreen   = 19,
    LayoutServicePageID     = 20,
    None                    = 21,
    Count                   = 22,
    Invalid                 = 4294967295,
};

}
