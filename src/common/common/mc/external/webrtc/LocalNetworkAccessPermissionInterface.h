#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/LocalNetworkAccessPermissionStatus.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class SocketAddress; }
#endif
// clang-format on

namespace webrtc {

class LocalNetworkAccessPermissionInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~LocalNetworkAccessPermissionInterface() = default;

    virtual bool ShouldRequestPermission(::webrtc::SocketAddress const&);

    virtual void RequestPermission(
        ::webrtc::SocketAddress const&,
        ::absl::AnyInvocable<void(::webrtc::LocalNetworkAccessPermissionStatus)>
    ) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
