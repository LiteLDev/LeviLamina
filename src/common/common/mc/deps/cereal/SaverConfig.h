#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cereal {

struct SaverConfig {
public:
    // member variables
    // NOLINTBEGIN
    bool mWriteDeprecatedFields;
    bool mSkipDefaultFields;
    // NOLINTEND
};

} // namespace cereal
