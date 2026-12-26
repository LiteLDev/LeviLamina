#include "ll/content/core/registry/References.h"

#include "ll/api/i18n/I18n.h"

#include "ll/content/core/ContentMod.h"

namespace ll::content::core {

using namespace i18n_literals;

void reportEmptyReference(RegistryEntry const& entry, std::string_view registry) {
    getLogger(entry).error("{0} names an empty holder of {1}, so it names nothing"_tr(entry.getId().str(), registry));
}

void reportRefusedReference(RegistryEntry const& entry, Identifier const& id, std::string_view registry) {
    getLogger(entry).error(
        "{0} names {1}, whose registration in {2} was refused, so it names nothing"_tr(
            entry.getId().str(),
            id.str(),
            registry
        )
    );
}

void reportUnregisteredReference(RegistryEntry const& entry, Identifier const& id, std::string_view registry) {
    getLogger(entry).error(
        "{0} names {1}, which isn't registered in {2}, so it names nothing"_tr(entry.getId().str(), id.str(), registry)
    );
}

} // namespace ll::content::core
