#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/ContextProxy.h"
#include "mc/deps/nether_net/ESessionError.h"
#include "mc/deps/nether_net/SignalingChannelId.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { template <typename T0> class UniqueLock; }
namespace NetherNet { class CandidateAdd; }
namespace NetherNet { class ConnectError; }
namespace NetherNet { class ConnectRequest; }
namespace NetherNet { class ConnectResponse; }
namespace NetherNet { class NetworkSession; }
namespace NetherNet { class SimpleNetworkInterfaceImpl; }
namespace NetherNet { struct NetworkID; }
#if defined(LL_PLAT_A)
namespace NetherNet { struct SessionState; }
#endif
namespace NetherNet { template <typename T0, typename T1> struct ErrorOr; }
// clang-format on

namespace NetherNet {

class NetworkSessionManager : public ::NetherNet::ContextProxy {
public:
    // NetworkSessionManager inner types declare
    // clang-format off
    struct NetworkSessionRecord;
    // clang-format on

    // NetworkSessionManager inner types define
    using LockedSessionList = ::std::tuple<
        ::std::vector<::std::unique_ptr<::NetherNet::NetworkSession>>&,
        ::Bedrock::Threading::UniqueLock<::std::recursive_mutex> const&>;

    using SessionList = ::std::vector<::std::unique_ptr<::NetherNet::NetworkSession>>;

    using UniqueLock = ::Bedrock::Threading::UniqueLock<::std::recursive_mutex>;

    struct NetworkSessionRecord {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnk963a69;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        NetworkSessionRecord& operator=(NetworkSessionRecord const&);
        NetworkSessionRecord();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkfdaaec;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                   mUnk841504;
    ::ll::UntypedStorage<8, 16>                                      mUnkad7f25;
    ::ll::UntypedStorage<8, 8>                                       mUnkeee2b4;
    ::ll::UntypedStorage<8, 8>                                       mUnkb72fda;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NetworkSessionManager() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool CloseSessionWithReason(
        ::NetherNet::NetworkID     networkIDRemote,
        uint64                     connectionId,
        ::NetherNet::ESessionError reason
    );

    MCNAPI ::gsl::not_null<::NetherNet::NetworkSession*> FindOrCreateSpecificSession(
        ::NetherNet::NetworkID                                          remoteId,
        uint64                                                          connectionId,
        ::Bedrock::Threading::UniqueLock<::std::recursive_mutex> const& sessionsLock,
        bool                                                            disableTrickleIce
    );

#if defined(LL_PLAT_A)
    MCNAPI ::NetherNet::NetworkSession* FindSpecificSession(
        ::NetherNet::NetworkID remoteID,
        uint64                 connectionId,
        ::Bedrock::Threading::UniqueLock<::std::recursive_mutex> const&
    ) const;

    MCNAPI bool
    GetSessionState(::NetherNet::NetworkID peerId, uint64 connectionId, ::NetherNet::SessionState* pConnectionState);

    MCNAPI bool IsPacketAvailable(::NetherNet::NetworkID remoteId, uint64 connectionId, uint* pcbMessageSize) const;
#endif

    MCNAPI void NotifyOnSessionOpen(::NetherNet::NetworkID networkIDRemote, uint64 connectionId);

    MCNAPI void PeriodicDeadSessionCleanupOnSignalThread();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::NetherNet::ErrorOr<void, ::NetherNet::ESessionError> SendToSignalingChannel(
        ::NetherNet::NetworkID networkIDTo,
        ::std::variant<
            ::NetherNet::ConnectRequest,
            ::NetherNet::ConnectResponse,
            ::NetherNet::ConnectError,
            ::NetherNet::CandidateAdd> const&            signal,
        ::std::optional<::NetherNet::SignalingChannelId> preference
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NetworkSessionManager(::NetherNet::ContextProxy const&, ::NetherNet::SimpleNetworkInterfaceImpl&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkSessionManager& operator=(NetworkSessionManager const&);
    NetworkSessionManager();
    NetworkSessionManager(NetworkSessionManager const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace NetherNet
