#include "ll/content/registry/Holder.h"

#include "ll/api/i18n/I18n.h"

#include "mc/world/level/Level.h"

namespace ll::content::detail {

bool isClientSide(::Level const& level) noexcept { return level.isClientSide(); }

Identifier const& invalidId() noexcept {
    static Identifier const id = *Identifier::of("levilamina", "invalid");
    return id;
}

Identifier const& emptyId() noexcept {
    static Identifier const id;
    return id;
}

Unexpected unregisteredHolder(Identifier const& id, std::string_view registry) {
    return makeI18nStringError<"{0} isn't registered in {1}">(id.str(), registry);
}

Unexpected unregisteredHolder(Identifier const& id, std::string_view registry, std::string_view type) {
    return makeI18nStringError<"{0} isn't registered in {1} as {2}">(id.str(), registry, type);
}

} // namespace ll::content::detail
