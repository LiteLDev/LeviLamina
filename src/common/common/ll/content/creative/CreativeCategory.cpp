#include "ll/content/creative/CreativeCategory.h"

#include <optional>

#include "ll/content/core/creative/CreativeCategories.h"

namespace ll::content {

std::optional<::SharedTypes::CreativeItemCategory>
toEngineCategory(::Level const& level, Ref<CreativeCategory> const& category) {
    return core::CreativeCategories::getInstance().valueOf(category, detail::isClientSide(level));
}

Ref<CreativeCategory> fromEngineCategory(::Level const& level, ::SharedTypes::CreativeItemCategory value) {
    return core::CreativeCategories::getInstance().categoryOf(value, detail::isClientSide(level));
}

} // namespace ll::content
