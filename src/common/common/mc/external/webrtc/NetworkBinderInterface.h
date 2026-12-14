#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/NetworkBindingResult.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class IPAddress; }
// clang-format on

namespace webrtc {

class NetworkBinderInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::NetworkBindingResult BindSocketToNetwork(int socket_fd, ::webrtc::IPAddress const& address) = 0;

#if !defined(LL_PLAT_A)
    virtual ~NetworkBinderInterface();
#endif

#if defined(LL_PLAT_A)
    virtual ~NetworkBinderInterface() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
