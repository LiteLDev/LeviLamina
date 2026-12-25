#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RuleDebugOverride {

class EnumOverride : public ::ll::IndirectReturn<EnumOverride> {
public:
    // member variables
    // NOLINTBEGIN
    bool mIsOverriden;
    int  mValue;
    // NOLINTEND
};

} // namespace RuleDebugOverride
