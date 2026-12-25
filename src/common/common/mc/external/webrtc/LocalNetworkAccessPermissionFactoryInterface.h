#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class LocalNetworkAccessPermissionInterface; }
#endif
// clang-format on

namespace webrtc {

class LocalNetworkAccessPermissionFactoryInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~LocalNetworkAccessPermissionFactoryInterface() = default;

    virtual ::std::unique_ptr<::webrtc::LocalNetworkAccessPermissionInterface> Create() = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
