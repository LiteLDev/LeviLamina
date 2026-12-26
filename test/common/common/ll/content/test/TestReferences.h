#pragma once

#include <memory>
#include <string>
#include <string_view>

#include "ll/api/mod/Mod.h"

#include "ll/content/registry/Holder.h"
#include "ll/content/registry/Ref.h"
#include "ll/content/registry/RegistryTraits.h"
#include "ll/content/test/Checks.h"

class Level;

namespace ll::content::test {

struct Marker {
    std::string title;
};

} // namespace ll::content::test

template <>
struct ll::content::RegistryTraits<ll::content::test::Marker> {
    static constexpr std::string_view Name = "llc_test:marker";
    static constexpr RegistrySide     Side = RegistrySide::Server;
    using Definition                       = test::Marker;
};

namespace ll::content::test {

struct MarkerNote {
    Ref<Marker> marker;
};

} // namespace ll::content::test

template <>
struct ll::content::RegistryTraits<ll::content::test::MarkerNote> {
    static constexpr std::string_view Name = "llc_test:marker_note";
    static constexpr RegistrySide     Side = RegistrySide::Server;
    using Definition                       = test::MarkerNote;
};

namespace ll::content::test {

extern Holder<Marker> const     firstFileMarker;
extern Holder<MarkerNote> const firstFileNote;
extern Holder<Marker> const     secondFileMarker;
extern Holder<MarkerNote> const secondFileNote;

[[nodiscard]] std::shared_ptr<mod::Mod> contentModOwner();

void checkReferences(Checks& checks);

void checkReferencesInGame(Checks& checks, ::Level const& level);

} // namespace ll::content::test
