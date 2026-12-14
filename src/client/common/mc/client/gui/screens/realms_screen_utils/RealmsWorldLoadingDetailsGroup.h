#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/realms_screen_utils/RealmsSubscriptionsLoadingState.h"

// auto generated forward declare list
// clang-format off
namespace Realms { struct World; }
namespace RealmsScreenUtils { struct RealmsWorldLoadingDetails; }
// clang-format on

namespace RealmsScreenUtils {

struct RealmsWorldLoadingDetailsGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::std::vector<::RealmsScreenUtils::RealmsWorldLoadingDetails>> mRealmWorldLoadingDetailsList;
    ::std::vector<::Realms::World>                                                   mRealmWorldList;
    ::RealmsScreenUtils::RealmsSubscriptionsLoadingState                             mInitialLoadingState;
    // NOLINTEND
};

} // namespace RealmsScreenUtils
