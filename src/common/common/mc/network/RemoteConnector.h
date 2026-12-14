#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/network/Connector.h"
#include "mc/network/NetworkEnableDisableListener.h"

// auto generated forward declare list
// clang-format off
class NetworkIdentifier;
class PrivateKeyManager;
namespace NetherNet { class IIdentityAssertionGenerator; }
namespace Social { class GameConnectionInfo; }
namespace brstd { template <typename T0> class copyable_function; }
struct ConnectionDefinition;
// clang-format on

class RemoteConnector : public ::Connector,
                        public ::NetworkEnableDisableListener,
                        public ::Bedrock::EnableNonOwnerReferences {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool host(::ConnectionDefinition const& definition, ::PrivateKeyManager const& keys) = 0;

    virtual bool connect(
        ::Social::GameConnectionInfo const&                         primaryConnection,
        ::Social::GameConnectionInfo const&                         backupConnection,
        ::std::shared_ptr<::NetherNet::IIdentityAssertionGenerator> identityGenerator
    ) = 0;

    virtual void disconnect() = 0;

    virtual void tick() = 0;

    virtual void runEvents() = 0;

    virtual bool isServer() const = 0;

    virtual void closeNetworkConnection(::NetworkIdentifier const& id) = 0;

    virtual ::NetworkIdentifier getNetworkIdentifier() const = 0;

    virtual bool setApplicationHandshakeCompleted(::NetworkIdentifier const& id) = 0;

    virtual void setDisableLanSignaling(bool disableLanSignaling) = 0;

    virtual ~RemoteConnector() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI RemoteConnector(
        ::Connector::ConnectionCallbacks&        callbacks,
        ::brstd::copyable_function<bool() const> isNetworkAllowed
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI RemoteConnector(
        ::Connector::ConnectionCallbacks&        callbacks,
        ::brstd::copyable_function<bool() const> isNetworkAllowed
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RemoteConnector();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Connector::ConnectionCallbacks&        callbacks,
        ::brstd::copyable_function<bool() const> isNetworkAllowed
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Connector::ConnectionCallbacks&        callbacks,
        ::brstd::copyable_function<bool() const> isNetworkAllowed
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForEnableNonOwnerReferences();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForConnector();
#endif

    MCNAPI static void** $vftableForNetworkEnableDisableListener();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
