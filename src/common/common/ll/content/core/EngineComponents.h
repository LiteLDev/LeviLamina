#pragma once

#include <string_view>
#include <vector>

#include "entt/meta/context.hpp"
#include "entt/meta/meta.hpp"

#include "ll/content/EngineComponent.h"

#include "mc/deps/cereal/ComponentStorage.h"

namespace ll::content::core {

void setComponent(::cereal::ComponentStorage& storage, std::string_view name, ::entt::meta_any value);

template <class Components>
void setComponents(
    ::cereal::ComponentStorage&                     storage,
    std::vector<EngineComponent<Components>> const& components,
    ::entt::meta_ctx const&                         meta
) {
    for (auto const& component : components) {
        setComponent(storage, component.getName(), component.toMeta(meta));
    }
}

} // namespace ll::content::core
