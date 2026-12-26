#pragma once

#include <filesystem>
#include <string>

namespace ll::content::test {

[[nodiscard]] std::string packIdIn(std::filesystem::path const& pack);

} // namespace ll::content::test
