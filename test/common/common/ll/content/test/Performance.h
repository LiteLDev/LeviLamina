#pragma once

#include <algorithm>
#include <chrono>
#include <concepts>
#include <cstddef>
#include <functional>
#include <optional>
#include <string_view>

#include "ll/content/test/Checks.h"

class Level;

namespace ll::content::test {

inline constexpr std::size_t MeasuredBatches = 5;

struct Cost {
    std::chrono::nanoseconds time{};
    std::size_t              allocations{};
};

class AllocationCount {
public:
    AllocationCount();

    ~AllocationCount();

    AllocationCount(AllocationCount const&)            = delete;
    AllocationCount& operator=(AllocationCount const&) = delete;

    [[nodiscard]] std::optional<std::size_t> value() const noexcept;

private:
    std::size_t  mCount{};
    std::size_t* mOuter{};
    bool         mCounting{};
};

template <std::invocable F>
[[nodiscard]] std::optional<Cost> measure(std::size_t runs, F&& run) {
    std::invoke(run);
    auto const               total   = std::max<std::size_t>(runs, 1);
    auto const               batches = std::min(total, MeasuredBatches);
    std::chrono::nanoseconds cheapest{std::chrono::nanoseconds::max()};
    AllocationCount          allocations;
    for (std::size_t batch = 0; batch < batches; ++batch) {
        auto const size  = total / batches + (batch < total % batches ? 1 : 0);
        auto const start = std::chrono::steady_clock::now();
        for (std::size_t index = 0; index < size; ++index) {
            std::invoke(run);
        }
        auto const elapsed =
            std::chrono::duration_cast<std::chrono::nanoseconds>(std::chrono::steady_clock::now() - start);
        cheapest = std::min(cheapest, elapsed / static_cast<std::chrono::nanoseconds::rep>(size));
    }
    auto const count = allocations.value();
    if (!count) {
        return std::nullopt;
    }
    return Cost{cheapest, (*count + total - 1) / total};
}

void expectCost(Checks& checks, std::string_view name, std::optional<Cost> const& cost, Cost const& limit);

void expectSize(Checks& checks, std::string_view name, std::size_t bytes, std::size_t limit);

void registerPerformanceProbes();


void measureReferences(Checks& checks, ::Level const& level);

void measureWhenPlayersJoin(Checks& checks);

} // namespace ll::content::test
