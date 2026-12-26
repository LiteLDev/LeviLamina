#pragma once

#include <cstdint>
#include <string_view>

#include "ll/content/Identifier.h"

#include "mc/deps/core/string/HashedString.h"

class BlockType;
class Item;
class ItemRegistry;

namespace ll::content::core {

template <class Map>
[[nodiscard]] typename Map::mapped_type const*
findNamed(Map const& map, std::uint64_t hash, std::string_view name) noexcept {
    auto const bucket = map.bucket(::HashedString{hash, ""});
    for (auto entry = map.begin(bucket); entry != map.end(bucket); ++entry) {
        if (entry->first.getHash() == hash && entry->first.getString() == name) {
            return &entry->second;
        }
    }
    return nullptr;
}

[[nodiscard]] ::Item* itemNamed(::ItemRegistry const& registry, Identifier const& id) noexcept;

[[nodiscard]] ::BlockType const* blockTypeNamed(Identifier const& id) noexcept;

} // namespace ll::content::core
