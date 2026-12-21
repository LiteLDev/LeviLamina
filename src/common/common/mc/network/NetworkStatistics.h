#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/raknet/RakNetStatistics.h"
#include "mc/network/ClientOrServerNetworkSystemRef.h"
#include "mc/network/PacketObserver.h"
#include "mc/network/TrackerType.h"

// auto generated forward declare list
// clang-format off
class ClientNetworkSystem;
class NetworkDebugManager;
class NetworkIdentifier;
class Packet;
class ServerNetworkSystem;
namespace Core { class OutputFileStream; }
// clang-format on

class NetworkStatistics : public ::PacketObserver {
public:
    // NetworkStatistics inner types declare
    // clang-format off
    struct OverviewStats;
    // clang-format on

    // NetworkStatistics inner types define
    struct OverviewStats {
    public:
        // member variables
        // NOLINTBEGIN
        uint sentBytesUnpacked;
        uint sentBytesPacked;
        uint receivedBytesUnpacked;
        uint receivedBytesPacked;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::TrackerType const                                        mType;
    ::ClientOrServerNetworkSystemRef                           mNetwork;
    ::Bedrock::NotNullNonOwnerPtr<::NetworkDebugManager> const mNetworkDebugManager;
    int                                                        mTicks;
    ::NetworkStatistics::OverviewStats                         mTotalOverview;
    ::std::unordered_map<int, ::PacketObserver::PacketStats>   mTotalPacketStats;
    ::std::unordered_map<int, ::PacketObserver::PacketStats>   mDebuggerPacketStats;
    ::std::vector<::PacketObserver::PacketStats>               mTotalCSVPacketStats;
    ::std::unordered_map<int, ::PacketObserver::PacketStats>   mCurrentPacketStats;
    ::std::unordered_map<uint64, ::std::string>                mCurrentSourceNetworkIdentifierStrings;
    ::std::unordered_map<uint64, ::std::string>                mCurrentTargetNetworkIdentifierStrings;
    ::std::array<::std::string, 361>                           mPacketNames;
    ::NetworkStatistics::OverviewStats                         mCurrentOverview;
    ::std::vector<::NetworkStatistics::OverviewStats>          mLastSeconds;
    double                                                     mStartSeconds;
    ::std::mutex                                               mRakNetStatsReadingLock;
    ::RakNet::RakNetStatistics                                 mRakNetStatsReading;
    ::std::function<bool(::RakNet::RakNetStatistics&)>         mGetRakNetStatsReading;
    ::std::unique_ptr<::Core::OutputFileStream>                mCSVFile;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NetworkStatistics() /*override*/;

    virtual void packetSentTo(::NetworkIdentifier const& target, ::Packet const& packet, uint size) /*override*/;

    virtual void packetReceivedFrom(::NetworkIdentifier const& source, ::Packet const& packet, uint size) /*override*/;

    virtual void dataSentTo(::NetworkIdentifier const& target, ::std::string_view data) /*override*/;

    virtual void dataReceivedFrom(::NetworkIdentifier const& source, ::std::string const& data) /*override*/;

    virtual void reset() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI NetworkStatistics(
        ::ClientOrServerNetworkSystemRef&&                   network,
        ::TrackerType                                        type,
        ::std::function<bool(::RakNet::RakNetStatistics&)>&& getRakNetStatsReading,
        ::Bedrock::NotNullNonOwnerPtr<::NetworkDebugManager> networkDebugManager
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI NetworkStatistics(
        ::ClientOrServerNetworkSystemRef&&                         network,
        ::TrackerType                                              type,
        ::std::function<bool(::RakNet::RakNetStatistics&)>&&       getRakNetStatsReading,
        ::Bedrock::NotNullNonOwnerPtr<::NetworkDebugManager> const networkDebugManager
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI NetworkStatistics(
        ::ServerNetworkSystem&                               server,
        ::TrackerType                                        type,
        ::std::function<bool(::RakNet::RakNetStatistics&)>&& getRakNetStatsReading,
        ::Bedrock::NotNullNonOwnerPtr<::NetworkDebugManager> networkDebugManager
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI NetworkStatistics(
        ::ServerNetworkSystem&                                     server,
        ::TrackerType                                              type,
        ::std::function<bool(::RakNet::RakNetStatistics&)>&&       getRakNetStatsReading,
        ::Bedrock::NotNullNonOwnerPtr<::NetworkDebugManager> const networkDebugManager
    );

    MCNAPI void _clearCSVStats();
#endif

    MCNAPI ::std::unordered_map<int, ::PacketObserver::PacketStats> getAndResetDebuggerStats();

#if defined(LL_PLAT_A)
    MCNAPI ::std::array<::std::string, 361> const& getPacketNames() const;
#endif

#if defined(LL_PLAT_S)
    MCNAPI ::std::string getVerboseInfo() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void updateCSV(double time);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NetworkStatistics(
        ::ClientNetworkSystem&                               client,
        ::TrackerType                                        type,
        ::std::function<bool(::RakNet::RakNetStatistics&)>&& getRakNetStatsReading,
        ::Bedrock::NotNullNonOwnerPtr<::NetworkDebugManager> networkDebugManager
    );
#endif

#if defined(LL_PLAT_A)
    NetworkStatistics(
        ::ClientNetworkSystem&                                     client,
        ::TrackerType                                              type,
        ::std::function<bool(::RakNet::RakNetStatistics&)>&&       getRakNetStatsReading,
        ::Bedrock::NotNullNonOwnerPtr<::NetworkDebugManager> const networkDebugManager
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkStatistics();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ClientOrServerNetworkSystemRef&&                   network,
        ::TrackerType                                        type,
        ::std::function<bool(::RakNet::RakNetStatistics&)>&& getRakNetStatsReading,
        ::Bedrock::NotNullNonOwnerPtr<::NetworkDebugManager> networkDebugManager
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ClientOrServerNetworkSystemRef&&                         network,
        ::TrackerType                                              type,
        ::std::function<bool(::RakNet::RakNetStatistics&)>&&       getRakNetStatsReading,
        ::Bedrock::NotNullNonOwnerPtr<::NetworkDebugManager> const networkDebugManager
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ServerNetworkSystem&                               server,
        ::TrackerType                                        type,
        ::std::function<bool(::RakNet::RakNetStatistics&)>&& getRakNetStatsReading,
        ::Bedrock::NotNullNonOwnerPtr<::NetworkDebugManager> networkDebugManager
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ServerNetworkSystem&                                     server,
        ::TrackerType                                              type,
        ::std::function<bool(::RakNet::RakNetStatistics&)>&&       getRakNetStatsReading,
        ::Bedrock::NotNullNonOwnerPtr<::NetworkDebugManager> const networkDebugManager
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
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $packetSentTo(::NetworkIdentifier const& target, ::Packet const& packet, uint size);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $packetReceivedFrom(::NetworkIdentifier const& source, ::Packet const& packet, uint size);

    MCNAPI void $dataSentTo(::NetworkIdentifier const& target, ::std::string_view data);

    MCNAPI void $dataReceivedFrom(::NetworkIdentifier const& source, ::std::string const& data);

    MCNAPI void $reset();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
