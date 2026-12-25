#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml::InspectorNetworkTabSettings {

enum class Mode : LL_PLATVAL_SC(uint, int){
    Disabled      = 0,
    Enabled       = 1,
    AlwaysEnabled = 2,
};

}
