#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EntityAttack {

enum class RequestCompatibility : int {
    Compatible                       = 0,
    ItemDefinedTargetedActorFallback = 1,
    Incompatible                     = 2,
};

}
