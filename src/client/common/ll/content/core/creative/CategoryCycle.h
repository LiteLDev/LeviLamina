#pragma once

#include <cstdint>
#include <variant>

namespace ll::content::core {

enum class FixedStop : uint8_t { Search, Survival };

using CycleStop = std::variant<int, FixedStop>;

[[nodiscard]] CycleStop nextCycleStop(CycleStop from, int step, int positions, bool pocket) noexcept;

} // namespace ll::content::core
