#include "ll/content/core/EngineComponents.h"

#include <utility>

namespace ll::content::core {

void setComponent(::cereal::ComponentStorage& storage, std::string_view name, ::entt::meta_any value) {
    storage.mComponents.insert_or_assign(name, std::move(value));
}

} // namespace ll::content::core
