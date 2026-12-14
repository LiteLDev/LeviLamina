#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/nether_net/LogSeverity.h"
#endif

// auto generated forward declare list
// clang-format off
namespace NetherNet { class INetherNetTransportInterface; }
namespace NetherNet { class INetherNetTransportInterfaceCallbacks; }
#if !defined(LL_PLAT_S)
namespace NetherNet { class ISocketFactory; }
#endif
namespace NetherNet { struct GlobalConfiguration; }
namespace NetherNet { struct NetworkID; }
namespace NetherNet { struct TransportConfiguration; }
namespace webrtc { class IPAddress; }
// clang-format on

namespace NetherNet {

// functions
// NOLINTBEGIN
MCNAPI ::NetherNet::INetherNetTransportInterface* CreateNetherNetTransportInterface(
    ::NetherNet::NetworkID const&                       localID,
    ::NetherNet::TransportConfiguration const&          configuration,
    ::NetherNet::INetherNetTransportInterfaceCallbacks* pCallbacks
);

MCNAPI void DestroyNetherNetTransportInterface(::NetherNet::INetherNetTransportInterface* transportInterface);

MCNAPI void InitializeNetherNetTransport(::NetherNet::GlobalConfiguration const& config);

MCNAPI void ShutdownNetherNetTransport();

MCNAPI uint64 CreateID();

#if !defined(LL_PLAT_S)
MCNAPI ::std::unique_ptr<::NetherNet::ISocketFactory> CreateSocketFactory();

MCNAPI void SetNetherNetTransportLogging(::NetherNet::LogSeverity level);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::error_category const& sessionErrorCategory();

MCNAPI ::std::error_code GetLastSystemError();

MCNAPI ::std::error_code GetSystemError(int error);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::webrtc::IPAddress const& IPv4Any();

MCNAPI ::webrtc::IPAddress const& IPv4Broadcast();

MCNAPI ::webrtc::IPAddress const& IPv6AllHostsLinkLocal();

MCNAPI ::webrtc::IPAddress const& IPv6Any();
// NOLINTEND

} // namespace NetherNet
