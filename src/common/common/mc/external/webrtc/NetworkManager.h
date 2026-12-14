#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/DefaultLocalAddressProvider.h"
#include "mc/external/webrtc/MdnsResponderProvider.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class IPAddress; }
namespace webrtc { class MdnsResponderInterface; }
namespace webrtc { class Network; }
namespace webrtc { class NetworkMask; }
// clang-format on

namespace webrtc {

class NetworkManager : public ::webrtc::DefaultLocalAddressProvider, public ::webrtc::MdnsResponderProvider {
public:
    // NetworkManager inner types declare
    // clang-format off
    struct Stats;
    // clang-format on

    // NetworkManager inner types define
    enum class EnumerationPermission : LL_PLATVAL_CA(int, uint){
        ENUMERATION_ALLOWED = 0,
        ENUMERATION_BLOCKED = 1,
    };

    struct Stats {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkf4bb05;
        ::ll::UntypedStorage<4, 4> mUnk88ac15;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Stats() = default;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnkf5bb9f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk50807f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 88)> LL_PLATVAL_CA(mUnkbf8a53, mUnkc54c89);
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 88)> LL_PLATVAL_CA(mUnk3d2ecd, mUnk6c94f8);
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void Initialize();

    virtual void StartUpdating() = 0;

    virtual void StopUpdating() = 0;

    virtual ::std::vector<::webrtc::Network const*> GetNetworks() const = 0;

    virtual ::webrtc::NetworkManager::EnumerationPermission enumeration_permission() const;

    virtual ::std::vector<::webrtc::Network const*> GetAnyAddressNetworks() = 0;

    virtual void DumpNetworks();

    virtual bool GetDefaultLocalAddress(int family, ::webrtc::IPAddress* ipaddr) const /*override*/;

    virtual ::webrtc::MdnsResponderInterface* GetMdnsResponder() const /*override*/;

    virtual void set_vpn_list(::std::vector<::webrtc::NetworkMask> const& vpn);

    virtual ~NetworkManager() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI NetworkManager();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkManager& operator=(NetworkManager const&);
    NetworkManager(NetworkManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $Initialize();

    MCNAPI ::webrtc::NetworkManager::EnumerationPermission $enumeration_permission() const;

    MCNAPI void $DumpNetworks();

    MCNAPI bool $GetDefaultLocalAddress(int family, ::webrtc::IPAddress* ipaddr) const;

    MCNAPI ::webrtc::MdnsResponderInterface* $GetMdnsResponder() const;

    MCNAPI void $set_vpn_list(::std::vector<::webrtc::NetworkMask> const& vpn);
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
