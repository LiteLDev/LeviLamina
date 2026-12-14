#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::Beta {

struct AllowOffHandItemComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool mAllowOffHand;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::Beta
