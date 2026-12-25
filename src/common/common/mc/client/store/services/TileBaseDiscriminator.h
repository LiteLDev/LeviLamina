#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::layout::model {

enum class TileBaseDiscriminator : int {
    TileBase        = 0,
    MarketplaceTile = 1,
    ExperienceTile  = 2,
    ImageBannerTile = 3,
};

}
