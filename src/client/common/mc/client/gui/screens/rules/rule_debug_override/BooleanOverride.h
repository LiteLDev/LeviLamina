#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RuleDebugOverride {

class BooleanOverride : public ::ll::IndirectReturn<BooleanOverride> {
public:
    // member variables
    // NOLINTBEGIN
    bool mIsOverriden;
    bool mValue;
    // NOLINTEND
};

} // namespace RuleDebugOverride
