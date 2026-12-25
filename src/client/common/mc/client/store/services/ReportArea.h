#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::safety_client::model {

enum class ReportArea : int {
    Unknown           = 0,
    Chat              = 1,
    Skin              = 2,
    Gameplay          = 3,
    Ingame            = 4,
    Playername        = 5,
    Nameorgamertag    = 6,
    Other             = 7,
    Cvscallback       = 8,
    Avertcallback     = 9,
    Siftcallback      = 10,
    Galleryscreenshot = 11,
};

}
