#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/nether_net/NetworkID.h"
#include "mc/network/Compressibility.h"
#include "mc/network/NetworkPeer.h"

// auto generated forward declare list
// clang-format off
struct NetherNetConnector;
// clang-format on

class WebRTCNetworkPeer : public ::NetworkPeer {
public:
    // WebRTCNetworkPeer inner types declare
    // clang-format off
    struct WebRtcNetworkStatus;
    // clang-format on

    // WebRTCNetworkPeer inner types define
    struct WebRtcNetworkStatus : public ::NetworkPeer::NetworkStatus {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk3f28f3;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        WebRtcNetworkStatus& operator=(WebRtcNetworkStatus const&);
        WebRtcNetworkStatus();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::NetherNetConnector> const mNetherNetConnector;
    ::NetherNet::NetworkID const                              mPeerId;
    uint64 const                                              mSessionId;
    bool const                                                mIsLan;
    ::WebRTCNetworkPeer::WebRtcNetworkStatus                  mNetherNetNetworkStatus;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WebRTCNetworkPeer() /*override*/;

    virtual void
    sendPacket(::std::string const& data, ::NetworkPeer::Reliability reliability, ::Compressibility) /*override*/;

    virtual ::NetworkPeer::NetworkStatus getNetworkStatus() const /*override*/;

    virtual void update() /*override*/;

    virtual bool isLocal() const /*override*/;

    virtual bool isEncrypted() const /*override*/;

    virtual bool isLan() const /*override*/;

    virtual ::NetworkPeer::DataStatus _receivePacket(
        ::std::string&                                                    outData,
        ::std::shared_ptr<::std::chrono::steady_clock::time_point> const& timepointPtr
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI WebRTCNetworkPeer(
        ::Bedrock::NonOwnerPointer<::NetherNetConnector>&& connector,
        ::NetherNet::NetworkID const&                      peerId,
        uint64                                             sessionId,
        bool                                               isLan
    );

    MCNAPI ::NetherNet::NetworkID const& getPeerId() const;

    MCNAPI uint64 getSessionId() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WebRTCNetworkPeer(
        ::Bedrock::NonOwnerPointer<::NetherNetConnector>&& connector,
        ::NetherNet::NetworkID const&                      peerId,
        uint64                                             sessionId,
        bool                                               isLan
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WebRTCNetworkPeer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::NonOwnerPointer<::NetherNetConnector>&& connector,
        ::NetherNet::NetworkID const&                      peerId,
        uint64                                             sessionId,
        bool                                               isLan
    );
#endif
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
    MCNAPI void $sendPacket(::std::string const& data, ::NetworkPeer::Reliability reliability, ::Compressibility);

    MCNAPI ::NetworkPeer::NetworkStatus $getNetworkStatus() const;

    MCNAPI void $update();

    MCNAPI bool $isLocal() const;

    MCNAPI bool $isEncrypted() const;

    MCNAPI bool $isLan() const;

    MCNAPI ::NetworkPeer::DataStatus $_receivePacket(
        ::std::string&                                                    outData,
        ::std::shared_ptr<::std::chrono::steady_clock::time_point> const& timepointPtr
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
