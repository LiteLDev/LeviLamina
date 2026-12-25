#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/IncomingPacketFilterResult.h"
#include "mc/network/MinecraftPacketIds.h"
#include "mc/network/NetEventCallback.h"
#include "mc/network/OutgoingPacketFilterResult.h"
#include "mc/network/connection/DisconnectFailReason.h"
#include "mc/network/connection/DisconnectionStage.h"

// auto generated forward declare list
// clang-format off
class ClientNetworkSystem;
class DisconnectPacket;
class NetworkIdentifier;
class NetworkSettingsPacket;
class NetworkStackLatencyPacket;
class Packet;
class ResourcePackStackPacket;
class ResourcePacksInfoPacket;
class ServerToClientHandshakePacket;
class StartGamePacket;
struct NetworkIdentifierWithSubId;
// clang-format on

class PacketReplayNetworkHandler : public ::NetEventCallback {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnk10b755;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk16efbf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(112, 88)>                   mUnk9a0845;
    ::ll::UntypedStorage<8, 8>                                        mUnk493c18;
    ::ll::UntypedStorage<1, 1>                                        mUnk45deb5;
    ::ll::UntypedStorage<1, 1>                                        mUnk517a45;
    ::ll::UntypedStorage<1, 1>                                        mUnkd6f9c4;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk79df2e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PacketReplayNetworkHandler() /*override*/ = default;

    virtual ::IncomingPacketFilterResult
    allowIncomingPacketId(::NetworkIdentifierWithSubId const&, ::MinecraftPacketIds, uint64) /*override*/;

    virtual ::OutgoingPacketFilterResult
    allowOutgoingPacket(::std::vector<::NetworkIdentifierWithSubId> const&, ::Packet const&) /*override*/;

    virtual void
    onUnableToConnect(::Connection::DisconnectFailReason, ::std::string const&, ::std::string const&) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void onDisconnect(
        ::NetworkIdentifier const&,
        ::Connection::DisconnectFailReason,
        ::Connection::DisconnectionStage,
        ::std::string const&,
        ::std::string const&,
        bool,
        ::std::string const&
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void onDisconnect(
        ::NetworkIdentifier const&,
        ::Connection::DisconnectFailReason const,
        ::Connection::DisconnectionStage const,
        ::std::string const&,
        ::std::string const&,
        bool,
        ::std::string const&
    ) /*override*/;
#endif

    virtual void handle(::NetworkIdentifier const&, ::NetworkSettingsPacket const&) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::DisconnectPacket const&) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::NetworkStackLatencyPacket const&) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ResourcePacksInfoPacket const&) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ResourcePackStackPacket const&) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ServerToClientHandshakePacket const&) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::StartGamePacket const&) /*override*/;

    virtual void onConnect(::NetworkIdentifier const&) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PacketReplayNetworkHandler(::ClientNetworkSystem&, ::std::string, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PacketReplayNetworkHandler& operator=(PacketReplayNetworkHandler const&);
    PacketReplayNetworkHandler();
    PacketReplayNetworkHandler(PacketReplayNetworkHandler const&);
    // NOLINTEND
};
