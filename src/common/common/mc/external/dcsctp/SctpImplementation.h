#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dcsctp {

enum class SctpImplementation : int {
    kUnknown = 0,
    kDcsctp  = 1,
    kUsrSctp = 2,
    kOther   = 3,
};

}
