#include "ll/core/network/PacketPeers.h"

#include <algorithm>
#include <mutex>
#include <shared_mutex>
#include <string_view>
#include <utility>

#include "ll/api/base/Containers.h"
#include "ll/api/i18n/I18n.h"
#include "ll/api/memory/Hook.h"
#include "ll/api/mod/ModManagerRegistry.h"
#include "ll/api/network/packet/Packet.h"
#include "ll/api/service/Bedrock.h"
#include "ll/api/service/GamingStatus.h"
#include "ll/core/LeviLamina.h"

#include "mc/common/SubClientId.h"
#include "mc/deps/certificates/WebToken.h"
#include "mc/deps/core/utility/BinaryStream.h"
#include "mc/deps/core/utility/ReadOnlyBinaryStream.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/network/ConnectionRequest.h"
#include "mc/network/LoopbackPacketSender.h"
#include "mc/network/MinecraftPacketIds.h"
#include "mc/network/NetworkIdentifier.h"
#include "mc/network/Packet.h"
#include "mc/network/ServerNetworkHandler.h"
#include "mc/network/connection/DisconnectFailReason.h"
#include "mc/network/packet/ResourcePackClientResponsePacket.h"

namespace ll::network {

class RegisterPacket final : public PacketBase<RegisterPacket> {
public:
    static constexpr std::string_view CustomPacketId{"levilamina:register"};
    static constexpr bool             Optional{true};

    std::vector<PacketRuntimeId> packets;
    bool                         registered{};

    RegisterPacket() = default;

    RegisterPacket(std::vector<PacketRuntimeId> ids, bool isRegistered)
    : packets(std::move(ids)),
      registered(isRegistered) {}

    void write(BinaryStream& stream) const override {
        stream.writeBool(registered, nullptr, nullptr);
        stream.writeUnsignedVarInt64(packets.size(), nullptr, nullptr);
        for (auto id : packets) {
            stream.writeUnsignedInt64(id, nullptr, nullptr);
        }
    }

    Bedrock::Result<void> read(ReadOnlyBinaryStream& stream) override {
        auto isRegistered = stream.getBool();
        if (!isRegistered) {
            return nonstd::make_unexpected(isRegistered.error());
        }
        registered = *isRegistered;
        auto count = stream.getUnsignedVarInt64();
        if (!count) {
            return nonstd::make_unexpected(count.error());
        }
        packets.clear();
        for (uint64 i = 0; i < *count; i++) {
            auto id = stream.getUnsignedInt64();
            if (!id) {
                return nonstd::make_unexpected(id.error());
            }
            packets.push_back(*id);
        }
        return {};
    }
};

class ModVersionsPacket final : public PacketBase<ModVersionsPacket> {
public:
    static constexpr std::string_view CustomPacketId{"levilamina:mod_versions"};
    static constexpr bool             Optional{true};

    static constexpr uint64 MaxTextLength = 256;

    std::vector<std::pair<std::string, std::string>> mods;

    ModVersionsPacket() = default;

    explicit ModVersionsPacket(std::vector<std::pair<std::string, std::string>> list) : mods(std::move(list)) {}

    void write(BinaryStream& stream) const override {
        stream.writeUnsignedVarInt64(mods.size(), nullptr, nullptr);
        for (auto const& [name, version] : mods) {
            stream.writeString(name, nullptr, nullptr);
            stream.writeString(version, nullptr, nullptr);
        }
    }

    Bedrock::Result<void> read(ReadOnlyBinaryStream& stream) override {
        auto count = stream.getUnsignedVarInt64();
        if (!count) {
            return nonstd::make_unexpected(count.error());
        }
        mods.clear();
        for (uint64 i = 0; i < *count; i++) {
            auto name = stream.getString(MaxTextLength);
            if (!name) {
                return nonstd::make_unexpected(name.error());
            }
            auto version = stream.getString(MaxTextLength);
            if (!version) {
                return nonstd::make_unexpected(version.error());
            }
            mods.emplace_back(std::move(*name), std::move(*version));
        }
        return {};
    }
};

class RequiredModsPacket final : public PacketBase<RequiredModsPacket> {
public:
    static constexpr std::string_view CustomPacketId{"levilamina:required_mods"};
    static constexpr bool             Optional{true};

    std::vector<std::string> mods;

    RequiredModsPacket() = default;

    explicit RequiredModsPacket(std::vector<std::string> names) : mods(std::move(names)) {}

    void write(BinaryStream& stream) const override {
        stream.writeUnsignedVarInt64(mods.size(), nullptr, nullptr);
        for (auto const& name : mods) {
            stream.writeString(name, nullptr, nullptr);
        }
    }

    Bedrock::Result<void> read(ReadOnlyBinaryStream& stream) override {
        auto count = stream.getUnsignedVarInt64();
        if (!count) {
            return nonstd::make_unexpected(count.error());
        }
        mods.clear();
        for (uint64 i = 0; i < *count; i++) {
            auto name = stream.getString(ModVersionsPacket::MaxTextLength);
            if (!name) {
                return nonstd::make_unexpected(name.error());
            }
            mods.push_back(std::move(*name));
        }
        return {};
    }
};

static bool isLoggingIn(ServerNetworkHandler& handler, NetworkIdentifier const& client) {
    auto& clients = handler.mClients;
    auto  it      = clients.find(client);
    return it != clients.end() && it->second
        && it->second->mLoginState == ServerNetworkHandler::Client::LoginState::AwaitingPlayerSpawn;
}

static std::string localeCodeOf(ConnectionRequest const& request) {
    if (!request.mRawToken.has_value()) {
        return {};
    }
    return request.mRawToken->mDataInfo["LanguageCode"].asString({});
}

static std::string loggingInLocaleCode(ServerNetworkHandler& handler, NetworkIdentifier const& client) {
    auto& clients = handler.mClients;
    auto  it      = clients.find(client);
    if (it == clients.end() || !it->second || !it->second->mPrimaryRequest) {
        return {};
    }
    return localeCodeOf(*it->second->mPrimaryRequest);
}

static std::string loggingInPlayerName(ServerNetworkHandler& handler, NetworkIdentifier const& client) {
    auto& clients = handler.mClients;
    auto  it      = clients.find(client);
    if (it == clients.end() || !it->second) {
        return {};
    }
    return it->second->mPrimaryPlayerInfo.BestDisplayName;
}

static bool refuseIfMissingMods(ServerNetworkHandler& handler, NetworkIdentifier const& client) {
    auto& peers  = PacketPeers::getInstance();
    auto  reason = peers.checkClient(client, loggingInLocaleCode(handler, client));
    if (!reason) {
        return false;
    }
    getLogger().info(
        "Refused {0}: {1}"_tr(loggingInPlayerName(handler, client), peers.checkClient(client, {}).value_or(*reason))
    );
    handler.disconnectClientWithMessage(
        client,
        SubClientId::PrimaryClient,
        Connection::DisconnectFailReason::Kicked,
        *reason,
        std::nullopt
    );
    return true;
}

class ModVersionsHandler final : public PacketHandlerBase<ModVersionsHandler, ModVersionsPacket> {
public:
    void handlePacket(
        NetworkIdentifier const& source,
        NetEventCallback&,
        PacketSide               side,
        ModVersionsPacket const& packet
    ) const {
        if (side == PacketSide::Server) {
            PacketPeers::getInstance().setClientMods(source, packet.mods);
        } else {
            PacketPeers::getInstance().setServerMods(packet.mods);
        }
    }
};

class RequiredModsHandler final : public PacketHandlerBase<RequiredModsHandler, RequiredModsPacket> {
public:
    void handlePacket(
        NetworkIdentifier const& source,
        NetEventCallback&,
        PacketSide                side,
        RequiredModsPacket const& packet
    ) const {
        auto versions = PacketPeers::versionsOfLoadedMods(packet.mods);
        if (versions.empty()) {
            return;
        }
        ModVersionsPacket answer{std::move(versions)};
        if (side == PacketSide::Server) {
            answer.sendToClient(source, SubClientId::PrimaryClient);
        } else {
            answer.sendToServer();
        }
    }
};

class RegisterHandler final : public PacketHandlerBase<RegisterHandler, RegisterPacket> {
public:
    void handlePacket(
        NetworkIdentifier const& source,
        NetEventCallback&        callback,
        PacketSide               side,
        RegisterPacket const&    packet
    ) const {
        if (side == PacketSide::Server) {
            PacketPeers::getInstance().updateClient(source, packet.packets, packet.registered);
            if (auto& handler = static_cast<ServerNetworkHandler&>(callback); isLoggingIn(handler, source)) {
                refuseIfMissingMods(handler, source);
            }
        } else {
            PacketPeers::getInstance().updateServer(packet.packets, packet.registered);
        }
    }
};

LL_TYPE_INSTANCE_HOOK(
    ServerPackOfferHook,
    HookPriority::Normal,
    LoopbackPacketSender,
    &LoopbackPacketSender::$sendToClient,
    void,
    NetworkIdentifier const& id,
    ::Packet const&          packet,
    SubClientId              recipientSubId
) {
    if (recipientSubId == SubClientId::PrimaryClient && packet.getId() == MinecraftPacketIds::ResourcePacksInfo) {
        if (auto handler = service::getServerNetworkHandler(); handler && isLoggingIn(*handler, id)) {
            PacketPeers::getInstance().beginLogin(id);
        }
    }
    origin(id, packet, recipientSubId);
}

LL_TYPE_INSTANCE_HOOK(
    ServerPackDownloadHook,
    HookPriority::High,
    ServerNetworkHandler,
    &ServerNetworkHandler::engineDownloadingResponseHelper,
    void,
    NetworkIdentifier const&                source,
    ResourcePackClientResponsePacket const& packet
) {
    if (!refuseIfMissingMods(*this, source)) {
        origin(source, packet);
    }
}

LL_TYPE_INSTANCE_HOOK(
    ServerPacksPresentHook,
    HookPriority::High,
    ServerNetworkHandler,
    &ServerNetworkHandler::engineDownloadingFinishedResponseHelper,
    void,
    NetworkIdentifier const&                source,
    ResourcePackClientResponsePacket const& packet
) {
    if (!refuseIfMissingMods(*this, source)) {
        origin(source, packet);
    }
}

LL_TYPE_INSTANCE_HOOK(
    ServerLoginPacketFilterHook,
    HookPriority::Normal,
    ServerNetworkHandler,
    &ServerNetworkHandler::$allowIncomingPacketId,
    IncomingPacketFilterResult,
    NetworkIdentifierWithSubId const& sender,
    MinecraftPacketIds                packetId,
    uint64                            packetSize
) {
    if (packetId == MinecraftPacketIds::LeviLaminaRuntimePacket && isLoggingIn(*this, sender.id)) {
        return IncomingPacketFilterResult::Allowed;
    }
    return origin(sender, packetId, packetSize);
}

LL_TYPE_INSTANCE_HOOK(
    ServerPlayerCreationHook,
    HookPriority::High,
    ServerNetworkHandler,
    &ServerNetworkHandler::createNewPlayer,
    OwnerPtr<EntityContext>,
    NetworkIdentifier const&        source,
    ConnectionRequest const&        connectionRequest,
    PlayerAuthenticationInfo const& playerInfo
) {
    if (refuseIfMissingMods(*this, source)) {
        return OwnerStorageEntity{};
    }
    return origin(source, connectionRequest, playerInfo);
}

LL_TYPE_INSTANCE_HOOK(
    ServerDisconnectHook,
    HookPriority::Low,
    ServerNetworkHandler,
    &ServerNetworkHandler::$onDisconnect,
    void,
    NetworkIdentifier const&               id,
    Connection::DisconnectFailReason const discoReason,
    Connection::DisconnectionStage const   disconnectStage,
    std::string const&                     messageFromServer,
    std::string const&                     messageBodyOverride,
    bool                                   skipMessage,
    std::string const&                     telemetryOverride
) {
    origin(id, discoReason, disconnectStage, messageFromServer, messageBodyOverride, skipMessage, telemetryOverride);
    PacketPeers::getInstance().removeClient(id);
}

using ModVersions = SmallDenseMap<std::string, std::string>;

struct PacketPeers::Impl {
    ConcurrentDenseMap<NetworkIdentifier, SmallDenseSet<PacketRuntimeId>> clients;
    ConcurrentDenseMap<NetworkIdentifier, ModVersions>                    clientMods;

    mutable std::shared_mutex      serverMutex;
    SmallDenseSet<PacketRuntimeId> server;
    ModVersions                    serverMods;
    bool                           registered{false};

    memory::HookRegistrar<
        ServerPackOfferHook,
        ServerLoginPacketFilterHook,
        ServerPackDownloadHook,
        ServerPacksPresentHook,
        ServerPlayerCreationHook,
        ServerDisconnectHook>
        hooks;
};

PacketPeers::PacketPeers() : impl(std::make_unique<Impl>()) {}

PacketPeers::~PacketPeers() = default;

PacketPeers& PacketPeers::getInstance() {
    static PacketPeers instance;
    return instance;
}

void PacketPeers::onLocalChanged(PacketSide side, std::vector<PacketRuntimeId> const& packets, bool handled) {
    if (getGamingStatus() != GamingStatus::Running) {
        return;
    }
    RegisterPacket packet{packets, handled};
    if (side == PacketSide::Server) {
        std::vector<NetworkIdentifier> clients;
        impl->clients.for_each([&](auto const& entry) { clients.push_back(entry.first); });
        for (auto const& client : clients) {
            packet.sendToClient(client, SubClientId::PrimaryClient);
        }
        return;
    }
    std::shared_lock lock{impl->serverMutex};
    if (impl->registered) {
        packet.sendToServer();
    }
}

bool PacketPeers::clientHandles(NetworkIdentifier const& client, PacketRuntimeId id) const {
    bool result = false;
    impl->clients.if_contains(client, [&](auto const& entry) { result = entry.second.contains(id); });
    return result;
}

bool PacketPeers::serverHandles(PacketRuntimeId id) const {
    std::shared_lock lock{impl->serverMutex};
    return impl->server.contains(id);
}

std::vector<std::string> PacketPeers::requiredModsOn(PacketSide side) {
    std::vector<std::string> mods;
    for (auto& packet : PacketRegistrar::getInstance().requiredPacketsOf(side)) {
        if (!packet.mod.empty() && packet.mod.size() <= ModVersionsPacket::MaxTextLength
            && !std::ranges::contains(mods, packet.mod)) {
            mods.push_back(std::move(packet.mod));
        }
    }
    return mods;
}

std::vector<std::pair<std::string, std::string>>
PacketPeers::versionsOfLoadedMods(std::vector<std::string> const& names) {
    auto&                                            registry = mod::ModManagerRegistry::getInstance();
    std::vector<std::pair<std::string, std::string>> versions;
    for (auto const& name : names) {
        if (std::ranges::contains(versions, name, &std::pair<std::string, std::string>::first)) {
            continue;
        }
        auto const loaded = registry.getMod(name);
        if (!loaded) {
            continue;
        }
        auto const& version = loaded->getManifest().version;
        auto        text    = version ? version->to_string() : std::string{};
        if (text.size() <= ModVersionsPacket::MaxTextLength) {
            versions.emplace_back(name, std::move(text));
        }
    }
    return versions;
}

void PacketPeers::beginLogin(NetworkIdentifier const& client) {
    auto& registrar = PacketRegistrar::getInstance();
    if (auto mods = requiredModsOn(PacketSide::Client); !mods.empty()) {
        RequiredModsPacket{std::move(mods)}.sendToClient(client, SubClientId::PrimaryClient);
    }
    RegisterPacket{registrar.getHandledPackets(PacketSide::Server), true}.sendToClient(
        client,
        SubClientId::PrimaryClient
    );
}

bool PacketPeers::acceptsFromClient(NetworkIdentifier const& client, PacketRuntimeId id) {
    if (id == getPacketRuntimeId<RegisterPacket> || id == getPacketRuntimeId<ModVersionsPacket>
        || id == getPacketRuntimeId<RequiredModsPacket>) {
        return true;
    }
    auto handler = service::getServerNetworkHandler();
    return !handler || !isLoggingIn(*handler, client);
}

struct MissingPacket {
    std::string name;
    std::string mod;
    std::string version;
};

static std::string describeMissing(
    std::vector<MissingPacket> const& missing,
    ModVersions const&                peerMods,
    std::string_view                  peer,
    std::string_view                  locale
) {
    std::vector<std::string>   lines;
    SmallDenseSet<std::string> described;
    for (auto const& packet : missing) {
        if (packet.mod.empty()) {
            lines.push_back("a mod that handles {0}"_trl(locale, packet.name));
            continue;
        }
        if (!described.insert(packet.mod).second) {
            continue;
        }
        auto mod = packet.version.empty() ? packet.mod : packet.mod + ' ' + packet.version;
        if (auto const theirs = peerMods.find(packet.mod); theirs == peerMods.end()) {
            lines.push_back(std::move(mod));
        } else if (theirs->second == packet.version && packet.version.empty()) {
            lines.push_back("{0} ({1} has it, but it doesn't match)"_trl(locale, mod, peer));
        } else if (theirs->second == packet.version) {
            lines.push_back("{0} ({1} has the same version, but it doesn't match)"_trl(locale, mod, peer));
        } else if (theirs->second.empty()) {
            lines.push_back("{0} ({1} has it without a version)"_trl(locale, mod, peer));
        } else {
            lines.push_back("{0} ({1} has {2})"_trl(locale, mod, peer, theirs->second));
        }
    }
    std::string text;
    for (auto& line : lines) {
        text = text.empty() ? std::move(line) : "{0}, {1}"_trl(locale, text, line);
    }
    return text;
}

std::optional<std::string> PacketPeers::checkClient(NetworkIdentifier const& client, std::string_view locale) const {
    auto const                 required = PacketRegistrar::getInstance().requiredPacketsOf(PacketSide::Client);
    std::vector<MissingPacket> missing;
    bool                       isLeviLamina = impl->clients.if_contains(client, [&](auto const& entry) {
        for (auto const& packet : required) {
            if (!entry.second.contains(packet.id)) {
                missing.push_back({packet.name, packet.mod, packet.version});
            }
        }
    });
    if (!isLeviLamina) {
        for (auto const& packet : required) {
            missing.push_back({packet.name, packet.mod, packet.version});
        }
    }
    if (missing.empty()) {
        return std::nullopt;
    }
    ModVersions clientMods;
    impl->clientMods.if_contains(client, [&](auto const& entry) { clientMods = entry.second; });
    auto const text = describeMissing(missing, clientMods, "this client"_trl(locale), locale);
    if (isLeviLamina) {
        return "This server needs these mods on the client: {0}"_trl(locale, text);
    }
    return "This server needs LeviLamina and these mods on the client: {0}"_trl(locale, text);
}

void PacketPeers::updateClient(
    NetworkIdentifier const&            client,
    std::vector<PacketRuntimeId> const& packets,
    bool                                handled
) {
    impl->clients.lazy_emplace_l(
        client,
        [&](auto& entry) {
            for (auto id : packets) {
                if (handled) {
                    entry.second.insert(id);
                } else {
                    entry.second.erase(id);
                }
            }
        },
        [&](auto const& ctor) {
            ctor(
                client,
                handled ? SmallDenseSet<PacketRuntimeId>{packets.begin(), packets.end()}
                        : SmallDenseSet<PacketRuntimeId>{}
            );
        }
    );
}

void PacketPeers::setClientMods(
    NetworkIdentifier const&                         client,
    std::vector<std::pair<std::string, std::string>> mods
) {
    impl->clientMods.insert_or_assign(client, ModVersions{mods.begin(), mods.end()});
}

void PacketPeers::removeClient(NetworkIdentifier const& client) {
    impl->clients.erase(client);
    impl->clientMods.erase(client);
}

void PacketPeers::setServerMods(std::vector<std::pair<std::string, std::string>> mods) {
    std::unique_lock lock{impl->serverMutex};
    impl->serverMods = ModVersions{mods.begin(), mods.end()};
}

void PacketPeers::updateServer(std::vector<PacketRuntimeId> const& packets, bool handled) {
    bool answer;
    {
        std::unique_lock lock{impl->serverMutex};
        for (auto id : packets) {
            if (handled) {
                impl->server.insert(id);
            } else {
                impl->server.erase(id);
            }
        }
        answer = handled && !impl->registered;
        if (answer) {
            impl->registered = true;
        }
    }
    if (answer) {
        auto& registrar = PacketRegistrar::getInstance();
        if (auto mods = requiredModsOn(PacketSide::Server); !mods.empty()) {
            RequiredModsPacket{std::move(mods)}.sendToServer();
        }
        RegisterPacket{registrar.getHandledPackets(PacketSide::Client), true}.sendToServer();
    }
}

void PacketPeers::removeServer() {
    std::unique_lock lock{impl->serverMutex};
    impl->server.clear();
    impl->serverMods.clear();
    impl->registered = false;
}

std::optional<std::string> PacketPeers::checkServer() const {
    auto const                 required = PacketRegistrar::getInstance().requiredPacketsOf(PacketSide::Server);
    std::vector<MissingPacket> missing;
    std::shared_lock           lock{impl->serverMutex};
    for (auto const& packet : required) {
        if (!impl->server.contains(packet.id)) {
            missing.push_back({packet.name, packet.mod, packet.version});
        }
    }
    if (missing.empty()) {
        return std::nullopt;
    }
    auto const text = describeMissing(missing, impl->serverMods, "the server"_tr(), {});
    if (!impl->registered) {
        return "This client has mods that need LeviLamina and these mods on the server: {0}"_tr(text);
    }
    return "The server lacks these mods: {0}"_tr(text);
}

} // namespace ll::network
