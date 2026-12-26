#pragma once

#include <memory>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <vector>

#include "ll/api/base/Containers.h"
#include "ll/api/mod/Mod.h"
#include "ll/api/network/packet/PacketRegistrar.h"

#include "ll/content/core/registry/RequiredModToken.h"

namespace ll::content::core {

struct BothSidedContent {
    std::shared_ptr<mod::Mod> owner;
    std::vector<std::string>  keys;
};

LLNDAPI OrderedMap<std::string, BothSidedContent> contentBothSidesNeed();

[[nodiscard]] inline network::PacketRuntimeId
requiredModTokenId(mod::Mod const& mod, std::span<std::string const> keys) {
    auto const& version = mod.getManifest().version;
    return requiredModTokenId(mod.getName(), version ? version->to_string() : std::string{}, keys);
}

void publishRequiredMods();

[[nodiscard]] std::optional<network::PacketRuntimeId> requiredModToken(std::string_view mod);

} // namespace ll::content::core
