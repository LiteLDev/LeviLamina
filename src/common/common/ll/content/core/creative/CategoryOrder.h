#pragma once

#include <cstddef>
#include <span>
#include <vector>

namespace ll::content::core {

struct CategoryNeighbors {
    std::vector<std::size_t> before;
    std::vector<std::size_t> after;
};

struct OrderConflict {
    std::size_t category;
    std::size_t other;

    [[nodiscard]] bool operator==(OrderConflict const&) const noexcept = default;
};

struct CategoryOrder {
    std::vector<std::size_t>   order;
    std::vector<OrderConflict> conflicts;
};

[[nodiscard]] CategoryOrder orderCategories(std::span<CategoryNeighbors const> categories, std::size_t room);

} // namespace ll::content::core
