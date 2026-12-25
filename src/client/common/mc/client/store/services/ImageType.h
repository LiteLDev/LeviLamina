#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::store::model {

enum class ImageType : int {
    Unknown                = 0,
    Thumbnail              = 1,
    ThumbnailBackground    = 2,
    Screenshot             = 3,
    Coin                   = 4,
    Slot1                  = 5,
    Slot2                  = 6,
    Slot3                  = 7,
    PersonaIcon            = 8,
    Texture                = 9,
    PromoBanner            = 10,
    Panorama               = 11,
    KeyArt                 = 12,
    PackIcon               = 13,
    PromoTimelineIcon      = 14,
    SidebarNavIcon         = 15,
    PromoBannerSlimAsset   = 16,
    PromoBannerPortalAsset = 17,
};

}
