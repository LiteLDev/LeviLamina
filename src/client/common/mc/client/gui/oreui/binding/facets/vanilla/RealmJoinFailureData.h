#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI {

struct RealmJoinFailureData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::string>                worldName;
    ::std::optional<::std::vector<::std::string>> nonMemberPartyXuids;
    // NOLINTEND
};

} // namespace OreUI
