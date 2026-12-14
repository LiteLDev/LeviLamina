#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Socket; }
// clang-format on

namespace webrtc {

class SocketFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~SocketFactory();
#endif

#if defined(LL_PLAT_A)
    virtual ~SocketFactory() = default;
#endif

    virtual ::webrtc::Socket* CreateSocket(int family, int type) = 0;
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
