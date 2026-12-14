#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/sigslot/has_slots.h"
#include "mc/external/webrtc/NetworkBinderInterface.h"
#include "mc/external/webrtc/NetworkBindingResult.h"
#include "mc/external/webrtc/NetworkManagerBase.h"
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/NetworkMonitorInterface.h"
#endif

// auto generated forward declare list
// clang-format off
namespace sigslot { class single_threaded; }
namespace webrtc { class Environment; }
namespace webrtc { class IPAddress; }
#if defined(LL_PLAT_A)
namespace webrtc { class IfAddrsConverter; }
#endif
namespace webrtc { class Network; }
namespace webrtc { class NetworkMask; }
namespace webrtc { class NetworkMonitorFactory; }
namespace webrtc { class SocketFactory; }
#if defined(LL_PLAT_A)
struct ifaddrs;
#endif
// clang-format on

namespace webrtc {

class BasicNetworkManager : public ::webrtc::NetworkManagerBase,
                            public ::webrtc::NetworkBinderInterface,
                            public ::sigslot::has_slots<::sigslot::single_threaded> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk885d30;
    ::ll::UntypedStorage<8, 8>  mUnkef3dbf;
    ::ll::UntypedStorage<1, 1>  mUnk560b6c;
    ::ll::UntypedStorage<4, 4>  mUnk753e16;
    ::ll::UntypedStorage<8, 24> mUnk830176;
    ::ll::UntypedStorage<8, 8>  mUnkf1f161;
    ::ll::UntypedStorage<8, 8>  mUnk337760;
    ::ll::UntypedStorage<8, 8>  mUnk148243;
    ::ll::UntypedStorage<1, 1>  mUnk893d11;
    ::ll::UntypedStorage<1, 1>  mUnkb9c939;
    ::ll::UntypedStorage<8, 24> mUnk668df0;
    ::ll::UntypedStorage<8, 8>  mUnk674148;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BasicNetworkManager() /*override*/;

    virtual void StartUpdating() /*override*/;

    virtual void StopUpdating() /*override*/;

    virtual void DumpNetworks() /*override*/;

    virtual void set_vpn_list(::std::vector<::webrtc::NetworkMask> const& vpn) /*override*/;

    virtual ::webrtc::NetworkBindingResult
    BindSocketToNetwork(int socket_fd, ::webrtc::IPAddress const& address) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BasicNetworkManager(
        ::webrtc::Environment const&     env,
        ::webrtc::SocketFactory*         socket_factory,
        ::webrtc::NetworkMonitorFactory* network_monitor_factory
    );

    MCNAPI bool
    CreateNetworks(bool include_ignored, ::std::vector<::std::unique_ptr<::webrtc::Network>>* networks) const;

#if defined(LL_PLAT_A)
    MCNAPI bool IsConfiguredVpn(::webrtc::IPAddress prefix, int prefix_length) const;

    MCNAPI bool IsIgnoredNetwork(::webrtc::Network const& network) const;

    MCNAPI void OnNetworksChanged();
#endif

    MCNAPI ::webrtc::IPAddress QueryDefaultLocalAddress(int family) const;

    MCNAPI void StartNetworkMonitor();

#if defined(LL_PLAT_A)
    MCNAPI void StopNetworkMonitor();
#endif

    MCNAPI void UpdateNetworksContinually();

    MCNAPI void UpdateNetworksOnce();

#if defined(LL_PLAT_A)
    MCNAPI void ConvertIfAddrs(
        ::ifaddrs*                                           interfaces,
        ::webrtc::IfAddrsConverter*                          ifaddrs_converter,
        bool                                                 include_ignored,
        ::std::vector<::std::unique_ptr<::webrtc::Network>>* networks
    ) const;

    MCNAPI ::webrtc::NetworkMonitorInterface::InterfaceInfo GetInterfaceInfo(::ifaddrs* cursor) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BasicNetworkManager& operator=(BasicNetworkManager const&);
    BasicNetworkManager();
    BasicNetworkManager(BasicNetworkManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::Environment const&     env,
        ::webrtc::SocketFactory*         socket_factory,
        ::webrtc::NetworkMonitorFactory* network_monitor_factory
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $StartUpdating();

    MCNAPI void $StopUpdating();

    MCNAPI void $DumpNetworks();

    MCNAPI void $set_vpn_list(::std::vector<::webrtc::NetworkMask> const& vpn);

    MCNAPI ::webrtc::NetworkBindingResult $BindSocketToNetwork(int socket_fd, ::webrtc::IPAddress const& address);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForhas_slots();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForDefaultLocalAddressProvider();
#endif

    MCNAPI static void** $vftableForMdnsResponderProvider();

    MCNAPI static void** $vftableForNetworkBinderInterface();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
