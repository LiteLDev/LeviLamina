#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI::RouterLocationEventingUtils {

struct ScreenChangedProperties {
public:
    // member variables
    // NOLINTBEGIN
    bool                                               mShouldFireEvent;
    ::std::unordered_map<::std::string, ::std::string> mEventProperties;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScreenChangedProperties();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI::RouterLocationEventingUtils
