#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::layout::model {

enum class FabBaseDiscriminator : int {
    FabBase                           = 0,
    ExperienceFab                     = 1,
    ExperienceListFab                 = 2,
    ClientDrivenRecentlyPlayedFab     = 3,
    SimpleCalloutBannerFab            = 4,
    LanWorldListFab                   = 5,
    TileListFab                       = 6,
    ClientDrivenMarketplaceBannerFab  = 7,
    ExperiencePdpFab                  = 8,
    SimpleAnnouncementFab             = 9,
    ClientDrivenRealmsUpsellBannerFab = 10,
    StandardMarketplaceItemListFab    = 11,
    StandardMarketplaceSearchBarFab   = 12,
};

}
