#include "ll/content/client/RequiredMods.h"

#include "ll/api/network/packet/Packet.h"

#include "ll/content/core/registry/RequiredMods.h"

namespace ll::content::client {

bool serverMatchesRequiredRegistrations(mod::Mod const& mod) {
    auto const token = core::requiredModToken(mod.getName());
    return token && network::Packet::canSendToServer(*token);
}

} // namespace ll::content::client
