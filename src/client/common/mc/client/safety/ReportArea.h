#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Safety {

enum class ReportArea : int {
    Chat              = 0,
    Skin              = 1,
    Gameplay          = 2,
    InGameCreations   = 3,
    NameOrGamertag    = 4,
    GalleryScreenshot = 6,
    Count             = 7,
};

}
