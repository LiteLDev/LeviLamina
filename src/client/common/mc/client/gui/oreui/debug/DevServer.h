#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI::Debug {

struct DevServer {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                           mId;
    ::std::string                           mHostName;
    ::std::string                           mUrl;
    ::std::vector<::std::string>            mPaths;
    ::std::chrono::steady_clock::time_point mLastUpdate;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~DevServer();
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

} // namespace OreUI::Debug
