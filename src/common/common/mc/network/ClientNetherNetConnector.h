#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/NetherNetConnector.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace NetherNet { class IIdentityAssertionGenerator; }
namespace NetherNet { struct NetworkID; }
namespace Social { class GameConnectionInfo; }
namespace Social { struct ResolvedExperienceInfo; }
// clang-format on

struct ClientNetherNetConnector : public ::NetherNetConnector {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(752, 616)> mUnkc8437b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~ClientNetherNetConnector() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~ClientNetherNetConnector() /*override*/;
#endif

    virtual bool closeSessionWithUser(::NetherNet::NetworkID remoteId, uint64 sessionId) /*override*/;

    virtual ::Social::GameConnectionInfo const& getConnectedGameInfo() const /*override*/;

    virtual void setConnectedResolvedExperienceInfo(
        ::std::optional<::Social::ResolvedExperienceInfo> const& resolvedExperienceInfo
    ) /*override*/;

    virtual bool connect(
        ::Social::GameConnectionInfo const&                         primaryConnection,
        ::Social::GameConnectionInfo const&                         backupConnection,
        ::std::shared_ptr<::NetherNet::IIdentityAssertionGenerator> identityGenerator
    ) /*override*/;

    virtual void disconnect() /*override*/;

    virtual bool isServer() const /*override*/;

    virtual ::Bedrock::Threading::Async<bool>
    OnSessionRequested(::NetherNet::NetworkID, uint64, ::std::string_view, ::std::string_view, bool) /*override*/;

    virtual ::Bedrock::Threading::Async<bool> OnSessionResponse(
        ::NetherNet::NetworkID networkID,
        uint64                 sessionId,
        ::std::string_view     assertion,
        ::std::string_view     fingerprintJson,
        bool                   isLan
    ) /*override*/;

    virtual void
    OnSessionOpen(::NetherNet::NetworkID networkID, uint64 sessionId, ::std::string_view, bool isLan) /*override*/;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientNetherNetConnector& operator=(ClientNetherNetConnector const&);
    ClientNetherNetConnector();
    ClientNetherNetConnector(ClientNetherNetConnector const&);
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
    MCNAPI bool $closeSessionWithUser(::NetherNet::NetworkID remoteId, uint64 sessionId);

    MCNAPI ::Social::GameConnectionInfo const& $getConnectedGameInfo() const;

    MCNAPI void $setConnectedResolvedExperienceInfo(
        ::std::optional<::Social::ResolvedExperienceInfo> const& resolvedExperienceInfo
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $connect(
        ::Social::GameConnectionInfo const&                         primaryConnection,
        ::Social::GameConnectionInfo const&                         backupConnection,
        ::std::shared_ptr<::NetherNet::IIdentityAssertionGenerator> identityGenerator
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $disconnect();

    MCNAPI bool $isServer() const;

    MCNAPI ::Bedrock::Threading::Async<bool>
    $OnSessionRequested(::NetherNet::NetworkID, uint64, ::std::string_view, ::std::string_view, bool);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Threading::Async<bool> $OnSessionResponse(
        ::NetherNet::NetworkID networkID,
        uint64                 sessionId,
        ::std::string_view     assertion,
        ::std::string_view     fingerprintJson,
        bool                   isLan
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $OnSessionOpen(::NetherNet::NetworkID networkID, uint64 sessionId, ::std::string_view, bool isLan);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForConnector();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftableForNetworkEnableDisableListener();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftableForINetherNetTransportInterfaceCallbacks();
#endif
    // NOLINTEND
};

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if defined(LL_PLAT_C)
LL_VIRTUAL_THIS_BASE(::ClientNetherNetConnector, $OnSessionResponse, ::Bedrock::Threading::Async<bool>(::NetherNet::NetworkID, uint64, ::std::string_view, ::std::string_view, bool), ::NetherNet::INetherNetTransportInterfaceCallbacks);
LL_VIRTUAL_THIS_BASE(::ClientNetherNetConnector, $OnSessionOpen, void(::NetherNet::NetworkID, uint64, ::std::string_view, bool), ::NetherNet::INetherNetTransportInterfaceCallbacks);
#endif
// clang-format on
// NOLINTEND
