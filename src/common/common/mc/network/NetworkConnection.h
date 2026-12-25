#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/NetworkConnectionType.h"
#include "mc/network/BatchedNetworkPeer.h"
#include "mc/network/CompressedNetworkPeer.h"
#include "mc/network/EncryptedNetworkPeer.h"
#include "mc/network/NetworkIdentifier.h"

// auto generated inclusion list
#include "mc/deps/certificates/WebKey.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/network/NetworkIdentifier.h"
#include "mc/network/connection/DisconnectFailReason.h"

// auto generated forward declare list
// clang-format off
class BatchedNetworkPeer;
class CompressedNetworkPeer;
class EncryptedNetworkPeer;
class IPacketObserver;
class IPacketSecurityController;
class LatencyNetworkPeer;
class NetworkPacketRecorder;
class NetworkPeer;
class PacketTraceNetworkPeer;
class Scheduler;
struct NetworkSettingOptions;
// clang-format on

class NetworkConnection {
public:
    // NetworkConnection inner types declare
    // clang-format off
    struct PausedPacket;
    // clang-format on

    // NetworkConnection inner types define
    enum class Type : int {
        Remote = 0,
        Local  = 1,
    };

    struct PausedPacket {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                           mData;
        ::std::chrono::steady_clock::time_point mTimepoint;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~PausedPacket();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::NetworkIdentifier                       mId;
    ::NetworkConnection::Type                 mType;
    ::std::weak_ptr<::NetworkPacketRecorder>  mNetworkPacketRecorder;
    ::std::weak_ptr<::EncryptedNetworkPeer>   mEncryptedPeer;
    ::std::weak_ptr<::CompressedNetworkPeer>  mCompressedPeer;
    ::std::weak_ptr<::BatchedNetworkPeer>     mBatchedPeer;
    ::std::weak_ptr<::LatencyNetworkPeer>     mLatencyPeer;
    ::std::weak_ptr<::PacketTraceNetworkPeer> mPacketTracePeer;
    ::std::shared_ptr<::NetworkPeer>          mPeer;
    ::std::chrono::steady_clock::time_point   mLastPacketTime;
    ::std::chrono::steady_clock::time_point   mClosedTime;
    ::std::bitset<2>                          mPausedChannels;
    ::std::queue<::NetworkConnection::PausedPacket, ::std::deque<::NetworkConnection::PausedPacket>> mResumedPackets;
    ::std::array<::std::vector<::NetworkConnection::PausedPacket>, 2>                                mPausedPackets;
    bool                                                                                             mDisconnected;
    bool                                           mShouldCloseConnection;
    bool                                           mEncryptionDisabled;
    ::Connection::DisconnectFailReason             mShouldCloseConnectionReason;
    ::std::shared_ptr<::IPacketSecurityController> mPacketSecurityController;
    ::std::optional<::WebKey>                      mIdentityPublicKey;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI NetworkConnection(
        ::NetworkIdentifier const&                     id,
        ::std::shared_ptr<::NetworkPeer>               peer,
        bool                                           isSafeAndFast,
        ::Bedrock::NonOwnerPointer<::IPacketObserver>  packetObserver,
        ::Scheduler&                                   mainThread,
        bool                                           isRawRecordingEnabled,
        ::NetworkSettingOptions const&                 settings,
        ::std::shared_ptr<::IPacketSecurityController> packetSecurityController,
        ::std::optional<::WebKey>                      identityPublicKey
    );

    MCNAPI ~NetworkConnection();

#if defined(LL_PLAT_A)
    MCNAPI ::gsl::not_null<::std::shared_ptr<::IPacketSecurityController>> getPacketSecurityController();
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void setChannelPaused(uint channel, bool paused);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NetworkConnection(::NetworkConnection&&) = default;

    ::NetworkConnection& operator=(::NetworkConnection&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkConnection& operator=(NetworkConnection const&);
    NetworkConnection();
    NetworkConnection(NetworkConnection const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::NetworkIdentifier const&                     id,
        ::std::shared_ptr<::NetworkPeer>               peer,
        bool                                           isSafeAndFast,
        ::Bedrock::NonOwnerPointer<::IPacketObserver>  packetObserver,
        ::Scheduler&                                   mainThread,
        bool                                           isRawRecordingEnabled,
        ::NetworkSettingOptions const&                 settings,
        ::std::shared_ptr<::IPacketSecurityController> packetSecurityController,
        ::std::optional<::WebKey>                      identityPublicKey
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
