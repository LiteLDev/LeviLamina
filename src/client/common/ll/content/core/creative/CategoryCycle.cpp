#include "ll/content/core/creative/CategoryCycle.h"

#include <variant>

namespace ll::content::core {

CycleStop nextCycleStop(CycleStop from, int step, int positions, bool pocket) noexcept {
    auto const count    = positions + (pocket ? 2 : 1);
    auto const position = [&]() -> int {
        if (auto const* at = std::get_if<int>(&from)) {
            return *at;
        }
        return positions + (pocket && std::get<FixedStop>(from) == FixedStop::Search ? 1 : 0);
    }();
    auto const next = ((position + step) % count + count) % count;
    if (next < positions) {
        return next;
    }
    return pocket && next == positions ? FixedStop::Survival : FixedStop::Search;
}

} // namespace ll::content::core
