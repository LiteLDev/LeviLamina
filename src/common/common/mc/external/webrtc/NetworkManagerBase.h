#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/sigslot/_signal_base.h"
#include "mc/external/sigslot/signal_with_thread_policy.h"
#include "mc/external/sigslot/single_threaded.h"
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/AdapterType.h"
#endif
#include "mc/external/webrtc/DefaultLocalAddressProvider.h"
#include "mc/external/webrtc/MdnsResponderProvider.h"
#include "mc/external/webrtc/NetworkManager.h"
#include "mc/external/webrtc/SignalTrampoline.h"
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/SignalTrampolineBase.h"
#endif

// auto generated forward declare list
// clang-format off
namespace webrtc { class IPAddress; }
namespace webrtc { class Network; }
#if defined(LL_PLAT_A)
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
#endif
// clang-format on

namespace webrtc {

class NetworkManagerBase : public ::webrtc::NetworkManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk5196d6;
    ::ll::UntypedStorage<8, 24>                    mUnk587b6a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk4bd4b4;
    ::ll::UntypedStorage<8, 8>                     mUnke5f6ca;
    ::ll::UntypedStorage<8, 8>                     mUnkedd071;
    ::ll::UntypedStorage<8, 32>                    mUnka47101;
    ::ll::UntypedStorage<8, 32>                    mUnk3ba5be;
    ::ll::UntypedStorage<2, 2>                     mUnke432ab;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::vector<::webrtc::Network const*> GetNetworks() const /*override*/;

    virtual ::std::vector<::webrtc::Network const*> GetAnyAddressNetworks() /*override*/;

    virtual ::webrtc::NetworkManager::EnumerationPermission enumeration_permission() const /*override*/;

    virtual bool GetDefaultLocalAddress(int family, ::webrtc::IPAddress* ipaddr) const /*override*/;

    virtual ~NetworkManagerBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI NetworkManagerBase();

    MCNAPI ::std::unique_ptr<::webrtc::Network> CreateNetwork(
        ::std::string_view         name,
        ::std::string_view         description,
        ::webrtc::IPAddress const& prefix,
        int                        prefix_length,
        ::webrtc::AdapterType      type
    ) const;
#endif

    MCNAPI ::webrtc::Network* GetNetworkFromAddress(::webrtc::IPAddress const& ip) const;

#if defined(LL_PLAT_A)
    MCNAPI void MergeNetworkList(::std::vector<::std::unique_ptr<::webrtc::Network>> new_networks, bool* changed);
#endif

    MCNAPI void MergeNetworkList(
        ::std::vector<::std::unique_ptr<::webrtc::Network>> new_networks,
        bool*                                               changed,
        ::webrtc::NetworkManager::Stats*                    stats
    );

#if defined(LL_PLAT_A)
    MCNAPI void set_default_local_addresses(::webrtc::IPAddress const& ipv4, ::webrtc::IPAddress const& ipv6);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NetworkManagerBase() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkManagerBase& operator=(NetworkManagerBase const&);
    NetworkManagerBase(NetworkManagerBase const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool IsVpnMacAddress(::webrtc::ArrayView<uchar const> address);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::vector<::webrtc::Network const*> $GetNetworks() const;

    MCNAPI ::std::vector<::webrtc::Network const*> $GetAnyAddressNetworks();

    MCNAPI ::webrtc::NetworkManager::EnumerationPermission $enumeration_permission() const;

    MCNAPI bool $GetDefaultLocalAddress(int family, ::webrtc::IPAddress* ipaddr) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForDefaultLocalAddressProvider();
#endif

    MCNAPI static void** $vftableForMdnsResponderProvider();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
