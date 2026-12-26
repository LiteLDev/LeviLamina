#include "ll/content/core/creative/CategoryOrder.h"

#include <algorithm>
#include <cstddef>
#include <numeric>
#include <span>
#include <utility>
#include <vector>

namespace ll::content::core {

CategoryOrder orderCategories(std::span<CategoryNeighbors const> categories, std::size_t room) {
    auto const count   = std::min(categories.size(), room);
    auto const ordered = [&](std::size_t index, std::size_t other) { return other < count && other != index; };
    std::vector<std::vector<bool>>                   precedes(count, std::vector<bool>(count));
    std::vector<std::pair<std::size_t, std::size_t>> pulls;
    for (std::size_t index = 0; index < count; ++index) {
        for (auto const first : categories[index].after) {
            if (ordered(index, first)) {
                precedes[first][index] = true;
            }
        }
        for (auto const second : categories[index].before) {
            if (ordered(index, second)) {
                precedes[index][second] = true;
                pulls.emplace_back(index, second);
            }
        }
    }
    auto reaches = precedes;
    for (std::size_t via = 0; via < count; ++via) {
        for (std::size_t from = 0; from < count; ++from) {
            for (std::size_t to = 0; reaches[from][via] && to < count; ++to) {
                reaches[from][to] = reaches[from][to] || reaches[via][to];
            }
        }
    }
    CategoryOrder result;
    for (std::size_t index = 0; index < count; ++index) {
        for (auto const first : categories[index].after) {
            if (ordered(index, first) && reaches[index][first]) {
                result.conflicts.push_back({index, first});
            }
        }
        for (auto const second : categories[index].before) {
            if (ordered(index, second) && reaches[second][index]) {
                result.conflicts.push_back({index, second});
            }
        }
    }
    std::vector<std::size_t> waiting(count);
    for (std::size_t from = 0; from < count; ++from) {
        for (std::size_t to = 0; to < count; ++to) {
            precedes[from][to]  = precedes[from][to] && !reaches[to][from];
            waiting[to]        += precedes[from][to] ? 1 : 0;
        }
    }
    std::vector<std::size_t> rank(count);
    std::iota(rank.begin(), rank.end(), std::size_t{});
    for (auto lowered = true; lowered;) {
        lowered = false;
        for (auto const [asker, target] : pulls) {
            if (precedes[asker][target] && rank[target] < rank[asker]) {
                rank[asker] = rank[target];
                lowered     = true;
            }
        }
    }
    auto& order = result.order;
    order.reserve(count);
    std::vector<bool> placed(count);
    while (order.size() < count) {
        auto next = count;
        for (std::size_t index = 0; index < count; ++index) {
            if (!placed[index] && waiting[index] == 0 && (next == count || rank[index] < rank[next])) {
                next = index;
            }
        }
        placed[next] = true;
        order.push_back(next);
        for (std::size_t to = 0; to < count; ++to) {
            waiting[to] -= precedes[next][to] ? 1 : 0;
        }
    }
    return result;
}

} // namespace ll::content::core
