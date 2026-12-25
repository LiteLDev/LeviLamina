#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/Compressibility.h"
#include "mc/network/MinecraftPacketIds.h"
#include "mc/network/NetworkPeer.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Json { class Value; }
#endif
// clang-format on

class PacketTraceNetworkPeer : public ::NetworkPeer {
public:
    // PacketTraceNetworkPeer inner types declare
    // clang-format off
    struct PacketTraceInfo;
    class PacketTraceQueue;
    // clang-format on

    // PacketTraceNetworkPeer inner types define
    struct PacketTraceInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::MinecraftPacketIds packetId;
        int64                recordedTime;
        uint64               originalStreamSize;
        char                 hexData[513];
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ::Json::Value toJson() const;
#endif
        // NOLINTEND
    };

    class PacketTraceQueue : public ::ll::UntypedStorage<8, 1648> {
    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ::Json::Value toJson() const;
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::PacketTraceNetworkPeer::PacketTraceQueue mSentPackets;
    ::PacketTraceNetworkPeer::PacketTraceQueue mReceivedPackets;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void sendPacket(
        ::std::string const&       data,
        ::NetworkPeer::Reliability reliability,
        ::Compressibility          compressible
    ) /*override*/;

    virtual ::NetworkPeer::NetworkStatus getNetworkStatus() const /*override*/;

    virtual ::NetworkPeer::DataStatus _receivePacket(
        ::std::string&                                                    outData,
        ::std::shared_ptr<::std::chrono::steady_clock::time_point> const& timepointPtr
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~PacketTraceNetworkPeer() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _recordPacket(::std::string const& data, bool isOutgoing);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::pair<::Json::Value, ::Json::Value> getPacketTraces() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PacketTraceNetworkPeer(::std::shared_ptr<::NetworkPeer>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PacketTraceNetworkPeer();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void
    $sendPacket(::std::string const& data, ::NetworkPeer::Reliability reliability, ::Compressibility compressible);

    MCNAPI ::NetworkPeer::NetworkStatus $getNetworkStatus() const;

    MCNAPI ::NetworkPeer::DataStatus $_receivePacket(
        ::std::string&                                                    outData,
        ::std::shared_ptr<::std::chrono::steady_clock::time_point> const& timepointPtr
    );
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
