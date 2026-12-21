#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/TransportLayer.h"
#include "mc/network/connection/DisconnectFailReason.h"

// auto generated forward declare list
// clang-format off
class NetworkIdentifier;
class NetworkPeer;
class WebKey;
namespace Json { class Value; }
namespace Social { class GameConnectionInfo; }
namespace Social { struct ResolvedExperienceInfo; }
// clang-format on

class Connector {
public:
    // Connector inner types declare
    // clang-format off
    struct ConnectionCallbacks;
    // clang-format on

    // Connector inner types define
    struct ConnectionCallbacks {
    public:
        // virtual functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        virtual ~ConnectionCallbacks() = default;
#endif

#if defined(LL_PLAT_A)
        virtual ~ConnectionCallbacks();
#endif

        virtual bool onNewIncomingConnection(
            ::NetworkIdentifier const&         id,
            ::std::shared_ptr<::NetworkPeer>&& peer,
            ::std::optional<::WebKey>          identityPublicKey
        ) = 0;

        virtual bool
        onNewOutgoingConnection(::NetworkIdentifier const& id, ::std::shared_ptr<::NetworkPeer>&& peer) = 0;

#if !defined(LL_PLAT_A)
        virtual void onConnectionClosed(
            ::NetworkIdentifier const&         id,
            ::Connection::DisconnectFailReason discoReason,
            ::std::string const&               messageFromServer,
            ::std::string const&               messageBodyOverride,
            bool                               skipDisconnectMessage,
            ::Json::Value const&               sessionSummary
        ) = 0;
#endif

#if defined(LL_PLAT_A)
        virtual void onConnectionClosed(
            ::NetworkIdentifier const&               id,
            ::Connection::DisconnectFailReason const discoReason,
            ::std::string const&                     messageFromServer,
            ::std::string const&                     messageBodyOverride,
            bool                                     skipDisconnectMessage,
            ::Json::Value const&                     sessionSummary
        ) = 0;
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Connector::ConnectionCallbacks& mCallbacks;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector();

    virtual ::std::string getLocalIp();

    virtual ushort getPort() const;

    virtual ::Social::GameConnectionInfo const& getConnectedGameInfo() const;

    virtual void
    setConnectedResolvedExperienceInfo(::std::optional<::Social::ResolvedExperienceInfo> const& resolvedExperienceInfo);

    virtual bool isIPv4Supported() const;

    virtual bool isIPv6Supported() const;

    virtual ushort getIPv4Port() const;

    virtual ushort getIPv6Port() const;

    virtual ::TransportLayer getNetworkType() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit Connector(::Connector::ConnectionCallbacks& callbacks);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit Connector(::Connector::ConnectionCallbacks& callbacks);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Connector& operator=(Connector const&);
    Connector();
    Connector(Connector const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Connector::ConnectionCallbacks& callbacks);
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
    MCNAPI ::std::string $getLocalIp();

    MCNAPI ushort $getPort() const;

    MCNAPI ::Social::GameConnectionInfo const& $getConnectedGameInfo() const;

    MCNAPI void $setConnectedResolvedExperienceInfo(
        ::std::optional<::Social::ResolvedExperienceInfo> const& resolvedExperienceInfo
    );

    MCNAPI bool $isIPv4Supported() const;

    MCNAPI bool $isIPv6Supported() const;

    MCNAPI ushort $getIPv4Port() const;

    MCNAPI ushort $getIPv6Port() const;

    MCNAPI ::TransportLayer $getNetworkType() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
