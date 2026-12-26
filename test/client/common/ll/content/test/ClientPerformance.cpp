#include "ll/content/test/ClientPerformance.h"

#include <atomic>
#include <chrono>
#include <cstddef>

#include "ll/api/network/packet/Packet.h"
#include "ll/api/network/packet/PacketRegistrar.h"

#include "ll/content/client/input/InputAction.h"
#include "ll/content/core/data/DataCollectionsPacket.h"
#include "ll/content/test/Performance.h"
#include "ll/content/test/TestInput.h"

#include "mc/client/game/ClientInstance.h"
#include "mc/client/game/Config.h"
#include "mc/client/input/ClientInputHandler.h"

namespace ll::content::test {

static std::atomic<bool>        payloadWatched{};
static std::atomic<std::size_t> payloadsReceived{};

class SyncedPayloadProbe final : public network::IPacketHandler {
public:
    explicit SyncedPayloadProbe(network::IPacketHandler& forward) noexcept : mForward(forward) {}

    void handle(
        ::NetworkIdentifier const& source,
        ::NetEventCallback&        callback,
        network::PacketSide        side,
        network::Packet const&     packet
    ) const override {
        payloadsReceived.fetch_add(1, std::memory_order_relaxed);
        mForward.handle(source, callback, side, packet);
    }

private:
    network::IPacketHandler& mForward;
};

void watchSyncedPayload() {
    auto&      registrar = network::PacketRegistrar::getInstance();
    auto const id        = network::getPacketRuntimeId<core::DataCollectionsPacket>;
    auto const handler   = registrar.getHandler(id, network::PacketSide::Client);
    if (!handler) {
        return;
    }
    static SyncedPayloadProbe probe{*handler};
    auto const                name = network::getPacketId<core::DataCollectionsPacket>;
    registrar.unregisterHandler(id, network::PacketSide::Client);
    payloadWatched = registrar.registerHandler(name, id, probe, network::PacketSide::Client);
}

void measureSyncedPayload(Checks& checks) {
    if (!payloadWatched) {
        checks.expect(
            false,
            "perf: the client watches the synced data payload (LeviLamina Content's handler is missing)"
        );
        return;
    }
    checks.expect(payloadsReceived.load() != 0, "perf: the client gets a synced data payload when it joins");
}

static void rebuildInputConfig(::ClientInstance& client) {
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const owner{::Bedrock::NonOwnerPointer<::IClientInstance>{client}};
    client.getInput()->onConfigChanged(::Config::createConfig(owner));
}

void measureInputSwitch(Checks& checks, ::ClientInstance& client) {
    static constexpr std::size_t Runs    = 10;
    auto const&                  casting = testInput().casting;
    auto const                   rebuild = measure(Runs, [&] { rebuildInputConfig(client); });
    auto const                   toggle  = measure(Runs, [&] {
        client::setActive(client, casting, true);
        client::setActive(client, casting, false);
    });
    checks.expect(!client::isActive(client, casting), "perf: input: the measured mode ends switched off");
    if (!rebuild) {
        expectCost(checks, "input: rebuilding the game's input configuration", rebuild, {});
        return;
    }
    expectCost(
        checks,
        "input: switching a mode on and off, within four rebuilds of the game's input configuration in time and two "
        "and a half in allocations",
        toggle,
        {4 * rebuild->time, rebuild->allocations * 5 / 2}
    );
}

} // namespace ll::content::test
