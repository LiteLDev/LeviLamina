#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/Url.h"

struct SignalingClientConfiguration {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Http::Url   mSignalingUri;
    ::std::chrono::seconds mPingFrequency;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~SignalingClientConfiguration();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
