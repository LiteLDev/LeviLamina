#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::store::model {

enum class InclusionMask : int {
    None               = 0,
    ShowInStore        = 1,
    ShowInDressingRoom = 2,
    ShowInInventory    = 3,
};

}
