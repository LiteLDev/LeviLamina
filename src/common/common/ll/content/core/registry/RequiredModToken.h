#pragma once

#include <cstdint>
#include <span>
#include <string>
#include <string_view>

#include "ll/api/utils/HashUtils.h"

namespace ll::content::core {

[[nodiscard]] constexpr std::uint64_t
requiredModTokenId(std::string_view name, std::string_view version, std::span<std::string const> keys) noexcept {
    auto       id  = hash_utils::doHash("levilamina:required_mod");
    auto const add = [&](std::string_view text) { id = hash_utils::combineHash64(id, hash_utils::doHash(text)); };
    add(name);
    add(version);
    for (auto const& key : keys) {
        add(key);
    }
    return id;
}

} // namespace ll::content::core
