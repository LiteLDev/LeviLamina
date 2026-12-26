#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace catalog {

enum class ImageId : ushort {
    None        = 0,
    Keyart      = 1 << 0,
    Thumbnail   = 1 << 1,
    Screenshot  = 1 << 2,
    Panorama    = 1 << 3,
    Packicon    = 1 << 4,
    Personaicon = 1 << 5,
    Coinicon    = 1 << 6,
    Sloticon    = 1 << 7,
    Localicon   = 1 << 8,
};

}
