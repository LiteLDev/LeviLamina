#include "ll/content/registry/DeferredRegister.h"

#include "ll/api/i18n/I18n.h"

#include "ll/content/core/ContentMod.h"

namespace ll::content::detail {

void reportRejected(
    std::weak_ptr<mod::Mod> const& owner,
    std::string_view               registry,
    std::string_view               nameSpace,
    std::string_view               path,
    Error const&                   error
) noexcept {
    auto const mod = owner.lock();
    makeI18nStringError<"{0}:{1} is not registered in {2}: {3}">(nameSpace, path, registry, error.message())
        .error()
        .log(mod ? mod->getLogger() : core::getLogger());
}

} // namespace ll::content::detail
