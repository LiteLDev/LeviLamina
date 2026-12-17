#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/Connector.h"
#include "mc/network/NetherNetConnector.h"

// auto generated forward declare list
// clang-format off
class ClientIdentityAssertionVerifier;
class NetherNetTransportFactory;
class PrivateKeyManager;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace NetherNet { struct NetworkID; }
namespace brstd { template <typename T0> class copyable_function; }
struct ConnectionDefinition;
// clang-format on

struct ServerNetherNetConnector : public ::NetherNetConnector {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk379e07;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerNetherNetConnector() /*override*/;

    virtual bool host(::ConnectionDefinition const& definition, ::PrivateKeyManager const& keys) /*override*/;

    virtual void disconnect() /*override*/;

    virtual bool isServer() const /*override*/;

    virtual ::Bedrock::Threading::Async<bool> OnSessionRequested(
        ::NetherNet::NetworkID,
        uint64,
        ::std::string_view assertion,
        ::std::string_view fingerprintJson,
        bool               isLan
    ) /*override*/;

    virtual ::Bedrock::Threading::Async<bool>
    OnSessionResponse(::NetherNet::NetworkID, uint64, ::std::string_view, ::std::string_view, bool) /*override*/;

    virtual void OnSessionOpen(
        ::NetherNet::NetworkID networkID,
        uint64                 sessionId,
        ::std::string_view     assertion,
        bool                   isLan
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ServerNetherNetConnector(
        ::NetherNetTransportFactory const&                                    factory,
        ::Connector::ConnectionCallbacks&                                     callbacks,
        ::std::shared_ptr<void>                                               httpLibrary,
        ::brstd::copyable_function<bool() const>                              isNetworkAllowed,
        ::gsl::not_null<::std::shared_ptr<::ClientIdentityAssertionVerifier>> clientIdentityVerifier,
        ::std::optional<::NetherNet::NetworkID>                               networkID
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ServerNetherNetConnector(
        ::NetherNetTransportFactory const&                                    factory,
        ::Connector::ConnectionCallbacks&                                     callbacks,
        ::std::shared_ptr<void>                                               httpLibrary,
        ::brstd::copyable_function<bool() const>                              isNetworkAllowed,
        ::gsl::not_null<::std::shared_ptr<::ClientIdentityAssertionVerifier>> clientIdentityVerifier,
        ::std::optional<::NetherNet::NetworkID>                               networkID
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerNetherNetConnector& operator=(ServerNetherNetConnector const&);
    ServerNetherNetConnector();
    ServerNetherNetConnector(ServerNetherNetConnector const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::NetherNetTransportFactory const&                                    factory,
        ::Connector::ConnectionCallbacks&                                     callbacks,
        ::std::shared_ptr<void>                                               httpLibrary,
        ::brstd::copyable_function<bool() const>                              isNetworkAllowed,
        ::gsl::not_null<::std::shared_ptr<::ClientIdentityAssertionVerifier>> clientIdentityVerifier,
        ::std::optional<::NetherNet::NetworkID>                               networkID
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::NetherNetTransportFactory const&                                    factory,
        ::Connector::ConnectionCallbacks&                                     callbacks,
        ::std::shared_ptr<void>                                               httpLibrary,
        ::brstd::copyable_function<bool() const>                              isNetworkAllowed,
        ::gsl::not_null<::std::shared_ptr<::ClientIdentityAssertionVerifier>> clientIdentityVerifier,
        ::std::optional<::NetherNet::NetworkID>                               networkID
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
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $host(::ConnectionDefinition const& definition, ::PrivateKeyManager const& keys);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $disconnect();

    MCNAPI bool $isServer() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Threading::Async<bool> $OnSessionRequested(
        ::NetherNet::NetworkID,
        uint64,
        ::std::string_view assertion,
        ::std::string_view fingerprintJson,
        bool               isLan
    );

    MCNAPI ::Bedrock::Threading::Async<bool>
    $OnSessionResponse(::NetherNet::NetworkID, uint64, ::std::string_view, ::std::string_view, bool);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $OnSessionOpen(::NetherNet::NetworkID networkID, uint64 sessionId, ::std::string_view assertion, bool isLan);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();

    MCNAPI static void** $vftableForINetherNetTransportInterfaceCallbacks();

    MCNAPI static void** $vftableForNetworkEnableDisableListener();
#endif
    // NOLINTEND
};

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if !defined(LL_PLAT_A)
LL_VIRTUAL_THIS_BASE(::ServerNetherNetConnector, $OnSessionRequested, ::Bedrock::Threading::Async<bool>(::NetherNet::NetworkID, uint64, ::std::string_view, ::std::string_view, bool), ::NetherNet::INetherNetTransportInterfaceCallbacks);
LL_VIRTUAL_THIS_BASE(::ServerNetherNetConnector, $OnSessionOpen, void(::NetherNet::NetworkID, uint64, ::std::string_view, bool), ::NetherNet::INetherNetTransportInterfaceCallbacks);
#endif
// clang-format on
// NOLINTEND
