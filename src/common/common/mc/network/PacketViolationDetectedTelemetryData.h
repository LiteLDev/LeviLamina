#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/MinecraftPacketIds.h"
#include "mc/network/PacketViolationResponse.h"

// auto generated forward declare list
// clang-format off
class NetworkIdentifier;
namespace Social::Events { class Event; }
// clang-format on

class PacketViolationDetectedTelemetryData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk42dcb4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk46005a;
    ::ll::UntypedStorage<4, 4>                     mUnk76e544;
    ::ll::UntypedStorage<4, 4>                     mUnk694d07;
    ::ll::UntypedStorage<8, 176>                   mUnkc70d74;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PacketViolationDetectedTelemetryData(
        uint64                     readResult,
        ::std::string              readResultContext,
        ::PacketViolationResponse  violationResponse,
        ::MinecraftPacketIds       violatingPacketId,
        ::NetworkIdentifier const& netId
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~PacketViolationDetectedTelemetryData();
#endif

    MCNAPI void WriteEventData(::Social::Events::Event& event) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PacketViolationDetectedTelemetryData() = default;

#if !defined(LL_PLAT_A)
    PacketViolationDetectedTelemetryData(
        uint64                     readResult,
        ::std::string              readResultContext,
        ::PacketViolationResponse  violationResponse,
        ::MinecraftPacketIds       violatingPacketId,
        ::NetworkIdentifier const& netId
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PacketViolationDetectedTelemetryData& operator=(PacketViolationDetectedTelemetryData const&);
    PacketViolationDetectedTelemetryData(PacketViolationDetectedTelemetryData const&);
#endif

#if defined(LL_PLAT_A)
    PacketViolationDetectedTelemetryData& operator=(PacketViolationDetectedTelemetryData const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& mEventName();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        uint64                     readResult,
        ::std::string              readResultContext,
        ::PacketViolationResponse  violationResponse,
        ::MinecraftPacketIds       violatingPacketId,
        ::NetworkIdentifier const& netId
    );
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
