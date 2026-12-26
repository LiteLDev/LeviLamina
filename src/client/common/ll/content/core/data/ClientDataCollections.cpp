#include "ll/content/core/data/ClientDataCollections.h"

#include <string>

#include "ll/api/event/EventBus.h"
#include "ll/api/event/client/ClientExitLevelEvent.h"
#include "ll/api/event/client/ClientStartJoinLevelEvent.h"
#include "ll/api/memory/Hook.h"
#include "ll/api/network/packet/Packet.h"

#include "ll/content/core/data/DataCollections.h"

#include "mc/client/game/ClientInstance.h"
#include "mc/client/game/IClientInstance.h"
#include "mc/client/network/ClientNetworkHandler.h"
#include "mc/network/connection/DisconnectFailReason.h"
#include "mc/network/connection/DisconnectionStage.h"

namespace ll::content::core {

class DataCollectionsPacketHandler final
: public network::PacketHandlerBase<DataCollectionsPacketHandler, DataCollectionsPacket> {
public:
    void handlePacket(
        ::NetworkIdentifier const&,
        ::NetEventCallback&,
        network::PacketSide,
        DataCollectionsPacket const& packet
    ) const {
        DataCollections::getInstance().receive(packet.getPayload());
    }
};

LL_AUTO_TYPE_INSTANCE_HOOK(
    DataCollectionsDisconnectHook,
    memory::HookPriority::Normal,
    ::ClientNetworkHandler,
    &::ClientNetworkHandler::$onDisconnect,
    void,
    ::NetworkIdentifier const&               source,
    ::Connection::DisconnectFailReason const reason,
    ::Connection::DisconnectionStage const   stage,
    std::string const&                       messageFromServer,
    std::string const&                       messageBodyOverride,
    bool                                     skipMessage,
    std::string const&                       telemetryOverride
) {
    origin(source, reason, stage, messageFromServer, messageBodyOverride, skipMessage, telemetryOverride);
    if (mClient.isPrimaryClient()) {
        DataCollections::getInstance().resetClient();
    }
}

void installClientDataCollections() {
    auto& bus = event::EventBus::getInstance();
    bus.emplaceListener<event::ClientStartJoinLevelEvent>([](event::ClientStartJoinLevelEvent&) {
        DataCollections::getInstance().resetClient();
    });
    bus.emplaceListener<event::ClientExitLevelEvent>([](event::ClientExitLevelEvent& event) {
        if (event.self().isPrimaryClient()) {
            DataCollections::getInstance().resetClient();
        }
    });
}

} // namespace ll::content::core
