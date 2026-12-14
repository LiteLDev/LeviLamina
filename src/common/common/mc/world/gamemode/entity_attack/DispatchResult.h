#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EntityAttack {

enum class DispatchResult : int {
    Miss          = 0,
    TargetedActor = 1,
    ItemDefined   = 2,
};

}
