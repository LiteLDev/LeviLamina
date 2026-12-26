#pragma once

#include <initializer_list>
#include <optional>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "fmt/format.h"

namespace ll::content::test {

inline constexpr auto AnyText = std::nullopt;

void captureLogs();

[[nodiscard]] std::vector<std::string> testLogLinesWith(std::string_view text);

[[nodiscard]] std::vector<std::string> contentLogLinesWith(std::string_view text);

[[nodiscard]] std::string contentText(std::string_view key);

template <class... Args>
[[nodiscard]] std::string contentMessage(std::string_view key, Args&&... args) {
    return fmt::vformat(contentText(key), fmt::make_format_args(args...));
}

[[nodiscard]] bool testLogHasLine(std::string_view line);

[[nodiscard]] std::vector<std::vector<std::string>>
testLogMessages(std::string_view key, std::initializer_list<std::optional<std::string_view>> arguments);

[[nodiscard]] bool
testLogHasRefusal(std::string_view key, std::string_view id, std::initializer_list<std::string_view> reason);

} // namespace ll::content::test
