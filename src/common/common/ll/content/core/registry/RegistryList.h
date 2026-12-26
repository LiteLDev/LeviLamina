#pragma once

#include "ll/content/registry/RegistryTraits.h"

namespace ll::content::core {

template <Registrable... Types>
struct RegistryList {
    template <class Visit>
    static void forEach(Visit& visit) {
        (visit.template operator()<Types>(), ...);
    }
};

} // namespace ll::content::core
