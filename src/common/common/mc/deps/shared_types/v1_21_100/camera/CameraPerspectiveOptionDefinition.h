#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_100/camera/PlayerViewMode.h"

namespace SharedTypes::v1_21_100 {

struct CameraPerspectiveOptionDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_100::PlayerViewMode mActivateForViewMode;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_100
