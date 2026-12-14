#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_26_40 {

struct AdmireItemComponentDefinition {
public:
    // member variables
    // NOLINTBEGIN
    int mDuration;
    int mCooldown;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_40
