#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth {

class ISha256 {
public:
    // ISha256 inner types define
    enum class NullTerminator : int {
        Include = 0,
        Exclude = 1,
    };
};

} // namespace Xal::Auth
