#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::store::model {

enum class NavBehaviorType : int {
    Nav       = 0,
    Linebreak = 1,
    Fill      = 2,
    Dropdown  = 3,
};

}
