#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#endif
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if defined(LL_PLAT_S)
#include "mc/network/Connector.h"
#include "mc/network/NetherNetConnector.h"
#include "mc/network/NetworkEnableDisableListener.h"
#endif
#include "mc/network/RakNetConnector.h"
#if !defined(LL_PLAT_S)
#include "mc/network/RakPeerHelper.h"
#endif
#include "mc/network/RemoteConnector.h"
#include "mc/network/TransportLayer.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class NetherNetTransportFactory;
#endif
class NetworkIdentifier;
class NetworkSessionOwner;
class PrivateKeyManager;
namespace NetherNet { class IIdentityAssertionGenerator; }
#if !defined(LL_PLAT_S)
namespace RakNet { struct RakPeerConfiguration; }
#endif
namespace Social { class GameConnectionInfo; }
namespace Social { struct ResolvedExperienceInfo; }
namespace brstd { template <typename T0> class copyable_function; }
struct ConnectionDefinition;
#if !defined(LL_PLAT_S)
struct NetherNetConnector;
#endif
// clang-format on

class RemoteConnectorComposite : public ::RemoteConnector {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::NetworkSessionOwner> mNetworkSessionOwner;
    ::std::unique_ptr<::NetherNetConnector>              mNetherNetConnector;
    ::std::unique_ptr<::RakNetConnector>                 mRakNetConnector;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~RemoteConnectorComposite() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~RemoteConnectorComposite() /*override*/;
#endif

    virtual void setDisableLanSignaling(bool disableLanSignaling) /*override*/;

    virtual ::std::string getLocalIp() /*override*/;

    virtual ushort getPort() const /*override*/;

    virtual ::Social::GameConnectionInfo const& getConnectedGameInfo() const /*override*/;

    virtual void setConnectedResolvedExperienceInfo(
        ::std::optional<::Social::ResolvedExperienceInfo> const& resolvedExperienceInfo
    ) /*override*/;

    virtual bool isIPv4Supported() const /*override*/;

    virtual bool isIPv6Supported() const /*override*/;

    virtual ushort getIPv4Port() const /*override*/;

    virtual ushort getIPv6Port() const /*override*/;

    virtual bool host(::ConnectionDefinition const& definition, ::PrivateKeyManager const& keys) /*override*/;

    virtual bool connect(
        ::Social::GameConnectionInfo const&                         primaryConnection,
        ::Social::GameConnectionInfo const&                         backupConnection,
        ::std::shared_ptr<::NetherNet::IIdentityAssertionGenerator> identityGenerator
    ) /*override*/;

    virtual void disconnect() /*override*/;

    virtual void tick() /*override*/;

    virtual void runEvents() /*override*/;

    virtual bool isServer() const /*override*/;

    virtual void closeNetworkConnection(::NetworkIdentifier const& id) /*override*/;

    virtual bool setApplicationHandshakeCompleted(::NetworkIdentifier const& id) /*override*/;

    virtual ::NetworkIdentifier getNetworkIdentifier() const /*override*/;

    virtual void _onDisable() /*override*/;

    virtual void _onEnable() /*override*/;

    virtual ::TransportLayer getNetworkType() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI RemoteConnectorComposite(
        ::RakNetConnector::ConnectionCallbacks&              callbacks,
        ::brstd::copyable_function<bool() const>             isNetworkAllowed,
        ::Bedrock::NotNullNonOwnerPtr<::NetworkSessionOwner> networkSessionOwner
    );
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::NotNullNonOwnerPtr<::RemoteConnector> getActiveConnector() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::NetherNetConnector> getNetherNetConnector() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::RakNetConnector> getRakNetConnector() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void initializeNetherNetConnector(
        ::NetherNetTransportFactory const& transportFactory,
        ::std::shared_ptr<void>            httpLibraryToken
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void initializeRakNetConnector(
        ::RakPeerHelper::IPSupportInterface&  ipInterface,
        ::RakNet::RakPeerConfiguration const& rakPeerConfig
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI RemoteConnectorComposite(
        ::RakNetConnector::ConnectionCallbacks&              callbacks,
        ::brstd::copyable_function<bool() const>             isNetworkAllowed,
        ::Bedrock::NotNullNonOwnerPtr<::NetworkSessionOwner> networkSessionOwner
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    RemoteConnectorComposite(
        ::RakNetConnector::ConnectionCallbacks&              callbacks,
        ::brstd::copyable_function<bool() const>             isNetworkAllowed,
        ::Bedrock::NotNullNonOwnerPtr<::NetworkSessionOwner> networkSessionOwner
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RemoteConnectorComposite();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::RakNetConnector::ConnectionCallbacks&              callbacks,
        ::brstd::copyable_function<bool() const>             isNetworkAllowed,
        ::Bedrock::NotNullNonOwnerPtr<::NetworkSessionOwner> networkSessionOwner
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::RakNetConnector::ConnectionCallbacks&              callbacks,
        ::brstd::copyable_function<bool() const>             isNetworkAllowed,
        ::Bedrock::NotNullNonOwnerPtr<::NetworkSessionOwner> networkSessionOwner
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $setDisableLanSignaling(bool disableLanSignaling);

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

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $host(::ConnectionDefinition const& definition, ::PrivateKeyManager const& keys);

    MCNAPI bool $connect(
        ::Social::GameConnectionInfo const&                         primaryConnection,
        ::Social::GameConnectionInfo const&                         backupConnection,
        ::std::shared_ptr<::NetherNet::IIdentityAssertionGenerator> identityGenerator
    );

    MCNAPI void $disconnect();

    MCNAPI void $tick();

    MCNAPI void $runEvents();

    MCNAPI bool $isServer() const;

    MCNAPI void $closeNetworkConnection(::NetworkIdentifier const& id);

    MCNAPI bool $setApplicationHandshakeCompleted(::NetworkIdentifier const& id);

    MCNAPI ::NetworkIdentifier $getNetworkIdentifier() const;

    MCNAPI void $_onDisable();

    MCNAPI void $_onEnable();

    MCNAPI ::TransportLayer $getNetworkType() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();

    MCNAPI static void** $vftableForNetworkEnableDisableListener();
#endif
    // NOLINTEND
};
