#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::store::model {

enum class PackType : int {
    Unknown          = 0,
    MashUp           = 1,
    Bundle           = 2,
    SkinPack         = 3,
    ResourcePack     = 4,
    WorldTemplate    = 5,
    Server           = 6,
    Music            = 7,
    ServerConsumable = 8,
    ServerDurable    = 9,
    OfferCollection  = 10,
    Realms           = 11,
    Persona          = 12,
    CoinOffer        = 13,
    CoinBundle       = 14,
    AddOn            = 15,
};

}
