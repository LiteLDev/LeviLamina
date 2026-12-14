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
#if defined(LL_PLAT_A)
    MCNAPI ~ScreenChangedProperties();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI::RouterLocationEventingUtils
