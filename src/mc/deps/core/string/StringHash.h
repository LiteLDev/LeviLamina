#pragma once

#include "mc/_HeaderOutputPredefine.h"

class StringHash {
    uint mHash{2166136261u};

public:
    template <size_t N>
    consteval StringHash(char const (&str)[N]) : StringHash(std::string_view{str}) {}
    constexpr StringHash(std::string_view str) {
        for (auto c : str) {
            mHash ^= c;
            mHash *= 16777619u;
        }
    }
    [[nodiscard]] constexpr uint hash() const noexcept { return mHash; }
    [[nodiscard]] constexpr      operator uint() const noexcept { return mHash; }

    [[nodiscard]] constexpr bool operator==(StringHash const& other) const noexcept = default;

    [[nodiscard]] constexpr std::strong_ordering operator<=>(StringHash const& other) const noexcept = default;
};

namespace std {

template <>
struct hash<StringHash> {
    size_t operator()(StringHash const& value) const noexcept { return value.hash(); }
};

} // namespace std
