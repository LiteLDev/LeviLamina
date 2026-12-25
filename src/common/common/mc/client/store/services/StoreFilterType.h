#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::layout::model {

enum class StoreFilterType : int {
    PackType              = 0,
    WorldTemplate         = 1,
    Minecoin              = 2,
    Rating                = 3,
    InstalledState        = 4,
    MainMenuFilterToggles = 5,
    OfferType             = 6,
    Creator               = 7,
    Dressingroomstyle     = 8,
    Dressingroombody      = 9,
    Dressingroomemotes    = 10,
    Dressingroomcoco      = 11,
    Graphics              = 12,
};

}
