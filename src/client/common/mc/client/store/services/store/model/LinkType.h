#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::store::model {

enum class LinkType : int {
    PageId                        = 0,
    External                      = 1,
    None                          = 2,
    Internal                      = 3,
    Sku                           = 4,
    DrCapesTab                    = 5,
    DrCategories                  = 6,
    DrCategorySelection           = 7,
    DrEmotesTab                   = 8,
    DrSkinsTab                    = 9,
    DrSkinsOwned                  = 10,
    DrSkinsRealmsPlus             = 11,
    DrSkinsUnowned                = 12,
    DrSubcategorySelection        = 13,
    MarketplaceInventory          = 14,
    OpenProfileScreen             = 15,
    InternalRealmsPlus            = 16,
    InternalRealms10pSubscription = 17,
    InternalRealms2pSubscription  = 18,
    Csb                           = 19,
};

}
