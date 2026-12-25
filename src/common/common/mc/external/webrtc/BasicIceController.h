#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AdapterType.h"
#include "mc/external/webrtc/IceControllerInterface.h"
#include "mc/external/webrtc/IceMode.h"
#include "mc/external/webrtc/IceSwitchReason.h"
#include "mc/external/webrtc/NominationMode.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Connection; }
namespace webrtc { class Network; }
namespace webrtc { struct IceConfig; }
namespace webrtc { struct IceControllerFactoryArgs; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class BasicIceController : public ::webrtc::IceControllerInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkd43d59;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk684fdd;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk14a148;
    ::ll::UntypedStorage<4, 128>                                      mUnk82ccc8;
    ::ll::UntypedStorage<8, 8>                                        mUnk41bb71;
    ::ll::UntypedStorage<8, 8>                                        mUnk9efeb8;
    ::ll::UntypedStorage<8, 24>                                       mUnk752a1a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                    mUnkc31ce1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                    mUnk1e20e5;
    ::ll::UntypedStorage<8, 8>                                        mUnk4e4075;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BasicIceController() /*override*/;

    virtual void SetIceConfig(::webrtc::IceConfig const& config) /*override*/;

    virtual void SetSelectedConnection(::webrtc::Connection const* selected_connection) /*override*/;

    virtual void AddConnection(::webrtc::Connection const* connection) /*override*/;

    virtual void OnConnectionDestroyed(::webrtc::Connection const* connection) /*override*/;

    virtual ::webrtc::ArrayView<::webrtc::Connection const* const> GetConnections() const /*override*/;

    virtual ::webrtc::ArrayView<::webrtc::Connection const*> connections() const /*override*/;

    virtual bool HasPingableConnection() const /*override*/;

    virtual ::webrtc::IceControllerInterface::PingResult SelectConnectionToPing(int64 last_ping_sent_ms) /*override*/;

    virtual bool GetUseCandidateAttr(
        ::webrtc::Connection const* conn,
        ::webrtc::NominationMode    mode,
        ::webrtc::IceMode           remote_ice_mode
    ) const /*override*/;

    virtual ::webrtc::IceControllerInterface::SwitchResult
    ShouldSwitchConnection(::webrtc::IceSwitchReason reason, ::webrtc::Connection const* new_connection) /*override*/;

    virtual ::webrtc::IceControllerInterface::SwitchResult
    SortAndSwitchConnection(::webrtc::IceSwitchReason reason) /*override*/;

    virtual ::std::vector<::webrtc::Connection const*> PruneConnections() /*override*/;

    virtual ::webrtc::Connection const* FindNextPingableConnection() /*override*/;

    virtual void MarkConnectionPinged(::webrtc::Connection const* conn) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit BasicIceController(::webrtc::IceControllerFactoryArgs const& args);

#if defined(LL_PLAT_A)
    MCNAPI int CalculateActiveWritablePingInterval(::webrtc::Connection const* conn, int64 now) const;
#endif

    MCNAPI int CompareCandidatePairNetworks(
        ::webrtc::Connection const* a,
        ::webrtc::Connection const* b,
        ::std::optional<::webrtc::AdapterType>
    ) const;

    MCNAPI int CompareConnectionCandidates(::webrtc::Connection const* a, ::webrtc::Connection const* b) const;

#if defined(LL_PLAT_A)
    MCNAPI int CompareConnectionStates(
        ::webrtc::Connection const* a,
        ::webrtc::Connection const* b,
        ::std::optional<int64>      receiving_unchanged_threshold,
        bool*                       missed_receiving_unchanged_threshold
    ) const;
#endif

    MCNAPI int CompareConnections(
        ::webrtc::Connection const* a,
        ::webrtc::Connection const* b,
        ::std::optional<int64>      receiving_unchanged_threshold,
        bool*                       missed_receiving_unchanged_threshold
    ) const;

    MCNAPI ::webrtc::Connection const* FindOldestConnectionNeedingTriggeredCheck(int64 now);

    MCNAPI ::std::map<::webrtc::Network const*, ::webrtc::Connection const*> GetBestConnectionByNetwork() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::webrtc::Connection const*> GetBestWritableConnectionPerNetwork() const;
#endif

    MCNAPI ::webrtc::IceControllerInterface::SwitchResult
    HandleInitialSelectDampening(::webrtc::IceSwitchReason, ::webrtc::Connection const* new_connection);

#if defined(LL_PLAT_A)
    MCNAPI bool IsBackupConnection(::webrtc::Connection const* conn) const;
#endif

    MCNAPI bool IsPingable(::webrtc::Connection const* conn, int64 now) const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::Connection const*
    LeastRecentlyPinged(::webrtc::Connection const* conn1, ::webrtc::Connection const* conn2);
#endif

    MCNAPI ::webrtc::Connection const*
    MorePingable(::webrtc::Connection const* conn1, ::webrtc::Connection const* conn2);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::Connection const*
    MostLikelyToWork(::webrtc::Connection const* conn1, ::webrtc::Connection const* conn2);
#endif

    MCNAPI bool PresumedWritable(::webrtc::Connection const* conn) const;

#if defined(LL_PLAT_A)
    MCNAPI bool ReadyToSend(::webrtc::Connection const* connection) const;
#endif

    MCNAPI bool WritableConnectionPastPingInterval(::webrtc::Connection const* conn, int64 now) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BasicIceController& operator=(BasicIceController const&);
    BasicIceController();
    BasicIceController(BasicIceController const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::IceControllerFactoryArgs const& args);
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
    MCNAPI void $SetIceConfig(::webrtc::IceConfig const& config);

    MCNAPI void $SetSelectedConnection(::webrtc::Connection const* selected_connection);

    MCNAPI void $AddConnection(::webrtc::Connection const* connection);

    MCNAPI void $OnConnectionDestroyed(::webrtc::Connection const* connection);

    MCNAPI ::webrtc::ArrayView<::webrtc::Connection const* const> $GetConnections() const;

    MCNAPI ::webrtc::ArrayView<::webrtc::Connection const*> $connections() const;

    MCNAPI bool $HasPingableConnection() const;

    MCNAPI ::webrtc::IceControllerInterface::PingResult $SelectConnectionToPing(int64 last_ping_sent_ms);

    MCNAPI bool $GetUseCandidateAttr(
        ::webrtc::Connection const* conn,
        ::webrtc::NominationMode    mode,
        ::webrtc::IceMode           remote_ice_mode
    ) const;

    MCNAPI ::webrtc::IceControllerInterface::SwitchResult
    $ShouldSwitchConnection(::webrtc::IceSwitchReason reason, ::webrtc::Connection const* new_connection);

    MCNAPI ::webrtc::IceControllerInterface::SwitchResult $SortAndSwitchConnection(::webrtc::IceSwitchReason reason);

    MCNAPI ::std::vector<::webrtc::Connection const*> $PruneConnections();

    MCNAPI ::webrtc::Connection const* $FindNextPingableConnection();

    MCNAPI void $MarkConnectionPinged(::webrtc::Connection const* conn);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
