#pragma once

#include <string_view>

#include "ll/content/Identifier.h"
#include "ll/content/registry/Holder.h"
#include "ll/content/registry/Ref.h"
#include "ll/content/registry/RegistryEntry.h"
#include "ll/content/registry/RegistryTraits.h"

namespace ll::content::core {

void reportEmptyReference(RegistryEntry const& entry, std::string_view registry);

void reportRefusedReference(RegistryEntry const& entry, Identifier const& id, std::string_view registry);

void reportUnregisteredReference(RegistryEntry const& entry, Identifier const& id, std::string_view registry);

template <Registrable R>
Holder<R> resolveReference(RegistryEntry const& entry, Ref<R> const& ref) {
    auto holder = ref.getHolder();
    if (!ref.isSet() || holder) {
        return holder;
    }
    if (holder.getEntry() != nullptr) {
        reportRefusedReference(entry, holder.getId(), RegistryTraits<R>::Name);
    } else if (ref.getId().empty()) {
        reportEmptyReference(entry, RegistryTraits<R>::Name);
    } else {
        reportUnregisteredReference(entry, ref.getId(), RegistryTraits<R>::Name);
    }
    return holder;
}

} // namespace ll::content::core
