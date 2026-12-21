#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/events/PrivacyTagEnterprise.h"

namespace OreUI {

struct EventProperty {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::std::string, bool, double> value;
    ::Social::Events::PrivacyTagEnterprise      privacyTag;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EventProperty();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
