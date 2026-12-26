#pragma once

#include <string>
#include <vector>

#include "entt/core/type_info.hpp"
#include "entt/meta/context.hpp"
#include "entt/meta/meta.hpp"
#include "entt/meta/resolve.hpp"

namespace ll::content::core {

[[nodiscard]] std::vector<std::string> checkDocument(::entt::meta_any const& document);

template <class Document>
[[nodiscard]] std::vector<std::string> checkDocument(::entt::meta_ctx const& meta, Document const& document) {
    return checkDocument(::entt::resolve(meta, ::entt::type_hash<Document>::value()).from_void(&document));
}

} // namespace ll::content::core
