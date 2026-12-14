#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class GiftingFriendsListSorts : int {
    Default               = 0,
    PresenceThenFavorite  = 1,
    OnlineAndFavorite     = 2,
    OnlineAndNotFavorite  = 3,
    OfflineAndFavorite    = 4,
    OfflineAndNotFavorite = 5,
};
