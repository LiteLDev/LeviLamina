#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/network/Compressibility.h"
#include "mc/network/NetworkPeer.h"

// auto generated forward declare list
// clang-format off
class IPacketObserver;
class NetworkIdentifier;
// clang-format on

class ObservingNetworkPeer : public ::NetworkPeer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 176> mUnkbb8fb2;
    ::ll::UntypedStorage<8, 24>  mUnkf78ecd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void sendPacket(::std::string const&, ::NetworkPeer::Reliability, ::Compressibility) /*override*/;

    virtual ::NetworkPeer::NetworkStatus getNetworkStatus() const /*override*/;

    virtual ::NetworkPeer::DataStatus
    _receivePacket(::std::string&, ::std::shared_ptr<::std::chrono::steady_clock::time_point> const&) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ObservingNetworkPeer(
        ::NetworkIdentifier const&,
        ::std::shared_ptr<::NetworkPeer>,
        ::Bedrock::NonOwnerPointer<::IPacketObserver>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ObservingNetworkPeer& operator=(ObservingNetworkPeer const&);
    ObservingNetworkPeer();
    ObservingNetworkPeer(ObservingNetworkPeer const&);
    // NOLINTEND
};
