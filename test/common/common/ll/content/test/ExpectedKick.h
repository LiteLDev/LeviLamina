#pragma once

#include <algorithm>
#include <cstddef>
#include <string>
#include <vector>

#include "ll/api/utils/SystemUtils.h"

namespace ll::content::test {

[[nodiscard]] inline std::vector<std::string> expectedKick() {
    auto const               text = sys_utils::getEnvironmentVariable("LLC_E2E_EXPECT_KICK");
    std::vector<std::string> parts;
    for (std::size_t begin = 0; begin < text.size();) {
        auto const end = std::min(text.find(';', begin), text.size());
        if (end > begin) {
            parts.push_back(text.substr(begin, end - begin));
        }
        begin = end + 1;
    }
    return parts;
}

} // namespace ll::content::test
