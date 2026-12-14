#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::store::model {

enum class StoreSearchCategory : int {
    SkinPack         = 0,
    ResourcePack     = 1,
    Mashup           = 2,
    Bundle           = 3,
    Realms           = 4,
    Music            = 5,
    WorldTemplate    = 6,
    ServerConsumable = 7,
    ServerDurable    = 8,
    OfferCollection  = 9,
    Addon            = 10,
};

}
