#pragma once

#include <string_view>

namespace ll::content::sourcetest {

struct GiftPlan {
    std::string_view path;
    std::string_view outcome;
    bool             staysLoaded{};
};

[[nodiscard]] GiftPlan giftPlan() noexcept;

} // namespace ll::content::sourcetest
