#include "ll/content/core/registry/RequiredMods.h"

#include <algorithm>
#include <memory>
#include <optional>
#include <random>
#include <string>
#include <string_view>
#include <utility>

#include "fmt/format.h"

#include "ll/api/base/Containers.h"
#include "ll/api/i18n/I18n.h"
#include "ll/api/network/packet/Packet.h"
#include "ll/api/network/packet/PacketRegistrar.h"

#include "ll/content/core/ContentMod.h"
#include "ll/content/registry/Registry.h"

#include "mc/platform/Result.h"

namespace ll::content::core {

using namespace i18n_literals;

class RequiredModPacket final : public network::Packet {
public:
    RequiredModPacket(network::PacketRuntimeId id, std::string label) : mId(id), mLabel(std::move(label)) {}

    void write(::BinaryStream&) const override {}

    ::Bedrock::Result<void> read(::ReadOnlyBinaryStream&) override { return {}; }

    [[nodiscard]] std::string_view getName() const override { return mLabel; }

    [[nodiscard]] network::PacketRuntimeId getRuntimeId() const override { return mId; }

private:
    network::PacketRuntimeId mId;
    std::string              mLabel;
};

class RequiredModHandler final : public network::IPacketHandler {
public:
    void handle(
        ::NetworkIdentifier const&,
        ::NetEventCallback&,
        network::PacketSide,
        network::Packet const&
    ) const override {}
};

static SmallStringMap<network::PacketRuntimeId>& tokens() {
    static SmallStringMap<network::PacketRuntimeId> instance;
    return instance;
}

OrderedMap<std::string, BothSidedContent> contentBothSidesNeed() {
    OrderedMap<std::string, BothSidedContent> contents;
    for (auto* registry : Registries::getAll()) {
        if (registry->getSide() != RegistrySide::Both) {
            continue;
        }
        for (auto* entry : registry->getEntries()) {
            auto owner = entry->getOwner();
            if (!owner) {
                continue;
            }
            auto& content = contents[owner->getName()];
            content.keys.push_back(fmt::format("{} {}", registry->getName(), entry->getId().str()));
            if (!content.owner) {
                content.owner = std::move(owner);
            }
        }
    }
    for (auto& [name, content] : contents) {
        std::ranges::sort(content.keys);
    }
    return contents;
}

static bool claim(network::PacketRuntimeId id, std::string const& label, std::shared_ptr<mod::Mod> const& owner) {
    static RequiredModHandler handler;
    auto&                     registrar = network::PacketRegistrar::getInstance();
    auto const                packet    = [id, label]() -> std::unique_ptr<network::Packet> {
        return std::make_unique<RequiredModPacket>(id, label);
    };
    if (!registrar.registerPacket(label, id, packet, network::PacketSide::Client, false, owner)) {
        return false;
    }
    if (registrar.registerHandler(label, id, handler, network::PacketSide::Both, owner)) {
        return true;
    }
    registrar.unregisterPacket(id);
    return false;
}

static network::PacketRuntimeId claimUnmatched(std::string const& label, std::shared_ptr<mod::Mod> const& owner) {
    std::random_device random;
    for (;;) {
        auto const id = network::PacketRuntimeId{random()} << 32 | random();
        if (claim(id, label, owner)) {
            return id;
        }
    }
}

static network::PacketRuntimeId
claimToken(network::PacketRuntimeId id, std::string const& label, std::shared_ptr<mod::Mod> const& owner) {
    while (!claim(id, label, owner)) {
        if (auto const held = network::PacketRegistrar::getInstance().getOwnedPacket(id)) {
            owner->getLogger().error(
                "The id {1} of the token for {0} is already held by {2}, so {0} gets a token that only this game matches: no client from elsewhere joins this game, and other servers that have {0} refuse this game's client"_tr(
                    label,
                    id,
                    held->describe()
                )
            );
            return claimUnmatched(label, owner);
        }
    }
    return id;
}

void publishRequiredMods() {
    for (auto const& [name, content] : contentBothSidesNeed()) {
        auto const& owner           = content.owner;
        auto const& manifestVersion = owner->getManifest().version;
        auto const  version         = manifestVersion ? manifestVersion->to_string() : std::string{};
        auto const  label           = version.empty() ? name : fmt::format("{} {}", name, version);
        auto const  id              = claimToken(requiredModTokenId(name, version, content.keys), label, owner);
        tokens().emplace(name, id);
        getLogger().info("Clients need {0} to join, both sides use its {1} entries"_tr(label, content.keys.size()));
    }
}

std::optional<network::PacketRuntimeId> requiredModToken(std::string_view mod) {
    auto const& table = tokens();
    auto const  found = table.find(mod);
    return found != table.end() ? std::optional{found->second} : std::nullopt;
}

} // namespace ll::content::core
