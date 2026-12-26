#include "ll/content/test/PackManifests.h"

#include <fstream>

#include "nlohmann/json.hpp"

namespace ll::content::test {

std::string packIdIn(std::filesystem::path const& pack) {
    std::ifstream file{pack / "manifest.json"};
    auto const    manifest = nlohmann::json::parse(file, nullptr, false);
    if (!manifest.is_object()) {
        return {};
    }
    auto const header = manifest.find("header");
    if (header == manifest.end() || !header->is_object()) {
        return {};
    }
    auto const id = header->find("uuid");
    return id != header->end() && id->is_string() ? id->get<std::string>() : std::string{};
}

} // namespace ll::content::test
