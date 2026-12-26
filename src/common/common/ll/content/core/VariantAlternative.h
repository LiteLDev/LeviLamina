#pragma once

#include <memory>
#include <variant>

#include "entt/meta/meta.hpp"
#include "entt/meta/template.hpp"

namespace ll::content::core {

template <class... Variants, class Visit>
[[nodiscard]] bool visitAlternative(::entt::meta_any const& value, Visit&& visit) {
    auto const tryVisit = [&]<class Variant>() {
        auto const* variant = value.try_cast<Variant>();
        if (variant == nullptr || variant->valueless_by_exception()) {
            return false;
        }
        auto const index = variant->index();
        auto const type  = value.type().template_arg(index);
        if (!type) {
            return false;
        }
        return std::visit(
            [&](auto const& member) {
                auto const inner = type.from_void(std::addressof(member));
                if (!inner) {
                    return false;
                }
                visit(index, inner);
                return true;
            },
            *variant
        );
    };
    return (tryVisit.template operator()<Variants>() || ...);
}

} // namespace ll::content::core
