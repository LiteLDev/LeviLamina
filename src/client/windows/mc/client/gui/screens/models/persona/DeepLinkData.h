#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/UUID.h"

namespace persona {

class DeepLinkData {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::UUID                             mDeepLinkOfferId;
    ::std::string                           mDeepLinkOfferIdStr;
    ::std::chrono::steady_clock::time_point mDeepLinkStartTime;
    ::std::chrono::seconds                  mDeepLinkExirationTime;
    ::std::function<void()>                 mOnDeepLinkRequestHanledCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DeepLinkData() = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DeepLinkData(::std::chrono::seconds);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DeepLinkData();
    // NOLINTEND
};

} // namespace persona
