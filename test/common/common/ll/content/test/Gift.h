#pragma once

#include <string>
#include <string_view>

#include "fmt/format.h"

#include "ll/content/registry/RegistryTraits.h"

namespace ll::content::test {

struct Gift {
    std::string from;
};

inline constexpr std::string_view GiftGiver      = "LeviLaminaContentSourceTest";
inline constexpr std::string_view GiftOwner      = "LeviLaminaContentTest";
inline constexpr std::string_view PartingGift    = "parting_gift";
inline constexpr std::string_view LastingGift    = "lasting_gift";
inline constexpr std::string_view PartingOutcome = "fails to load";
inline constexpr std::string_view LastingOutcome = "stays loaded";

[[nodiscard]] inline std::string giftNote(std::string_view gift, std::string_view owner, std::string_view outcome) {
    return fmt::format("{} registers llc_test:{} for {}, which owns it, and {}", GiftGiver, gift, owner, outcome);
}

} // namespace ll::content::test

template <>
struct ll::content::RegistryTraits<ll::content::test::Gift> {
    static constexpr std::string_view Name = "llc_test:gift";
    static constexpr RegistrySide     Side = RegistrySide::Server;
    using Definition                       = test::Gift;
};
