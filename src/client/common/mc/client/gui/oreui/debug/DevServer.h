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
    MCNAPI ~DevServer();

#if defined(LL_PLAT_C)
    MCNAPI ::OreUI::Debug::DevServer& operator=(::OreUI::Debug::DevServer&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    DevServer& operator=(DevServer const&);
    DevServer();
    DevServer(DevServer const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI::Debug
