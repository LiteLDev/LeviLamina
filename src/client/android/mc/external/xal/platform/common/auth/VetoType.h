#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth::Operations {

enum class VetoType : int {
    None   = 0,
    Curfew = 1,
    Spop   = 2,
};

}
