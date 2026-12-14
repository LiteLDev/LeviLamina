#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/IPacketObserver.h"

// auto generated forward declare list
// clang-format off
class NetworkIdentifier;
class Packet;
// clang-format on

class PacketObserver : public ::IPacketObserver {
public:
    // PacketObserver inner types declare
    // clang-format off
    struct PacketStats;
    // clang-format on

    // PacketObserver inner types define
    struct PacketStats {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk4e1cf9;
        ::ll::UntypedStorage<4, 4> mUnk73371b;
        ::ll::UntypedStorage<4, 4> mUnk4d747f;
        ::ll::UntypedStorage<4, 4> mUnk5edb6e;
        ::ll::UntypedStorage<4, 4> mUnk2b7ea1;
        ::ll::UntypedStorage<4, 4> mUnkd41a4f;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI explicit PacketStats(uint id);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit PacketStats(uint id);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PacketStats& operator=(PacketStats const&);
        PacketStats();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(uint id);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::PacketObserver::PacketStats mQueuedStatsInfo;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void packetSentTo(::NetworkIdentifier const& target, ::Packet const& packet, uint size) /*override*/;

    virtual void packetReceivedFrom(::NetworkIdentifier const& source, ::Packet const& packet, uint size) /*override*/;

    virtual void dataSentTo(::NetworkIdentifier const& target, ::std::string_view data) /*override*/;

    virtual void dataReceivedFrom(::NetworkIdentifier const& source, ::std::string const& data) /*override*/;

    virtual void reset();

    virtual ~PacketObserver() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI int getQueuedPacketsRcvdCount();

    MCNAPI int getQueuedPacketsRcvdSize();

    MCNAPI int getQueuedPacketsSentCount();

    MCNAPI int getQueuedPacketsSentSize();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $packetSentTo(::NetworkIdentifier const& target, ::Packet const& packet, uint size);

    MCNAPI void $packetReceivedFrom(::NetworkIdentifier const& source, ::Packet const& packet, uint size);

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
