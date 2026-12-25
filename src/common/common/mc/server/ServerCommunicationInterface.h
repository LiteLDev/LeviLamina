#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_S)
namespace Json { class Value; }
#endif
namespace RakNet { class TCPInterface; }
namespace RakNet { struct SystemAddress; }
#if defined(LL_PLAT_S)
struct ChunkLoadTelemetryData;
struct NetworkAddress;
#endif
// clang-format on

class ServerCommunicationInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>   mUnkc5b286;
    ::ll::UntypedStorage<8, 136> mUnk794b0c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void communicate(::std::string const& method, ::Json::Value const& params);

    MCNAPI void sendBandwidthMetric(
        uint64               connectionTotalBytesReceived,
        uint64               connectionTotalBytesSent,
        uint64               playerDeltaBytesReceived,
        uint64               playerDeltaBytesSent,
        ::std::string const& xuid
    );

    MCNAPI void sendChunkLoadTelemtryData(::ChunkLoadTelemetryData const& data);

    MCNAPI void sendServerStarted();

    MCNAPI void sendServerTickTime(::std::chrono::nanoseconds timepoint);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerCommunicationInterface(::std::unique_ptr<::RakNet::TCPInterface>, ::RakNet::SystemAddress);

    ~ServerCommunicationInterface() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerCommunicationInterface& operator=(ServerCommunicationInterface const&);
    ServerCommunicationInterface();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static ::std::unique_ptr<::ServerCommunicationInterface> create(::NetworkAddress const& address);
#endif
    // NOLINTEND
};
