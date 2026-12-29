#include "ll/api/utils/StacktraceUtils.h"

#include "ll/api/io/FileUtils.h"
#include "ll/api/utils/StringUtils.h"

#include "fmt/format.h"

namespace ll::inline utils::stacktrace_utils {
std::string toString(StacktraceEntry const& entry) {
    std::string res                       = fmt::format("at: 0x{:0>12X}", (uint64)entry.native_handle());
    auto [displacement, name, line, file] = getInfo(entry);
    std::string module;
    std::string function;
    if (auto pos = name.find('!'); pos != std::string_view::npos) {
        function = name.substr(1 + pos);
        module   = name.substr(0, pos);
    } else {
        module = name;
    }
    if (!module.empty()) res += fmt::format(" {}", module);
    if (!function.empty()) res += fmt::format(" -> {}", function);
    if (displacement) res += fmt::format(" + 0x{:X}", *displacement);
    if (!file.empty()) {
        file = string_utils::u8str2str(file_utils::u8path(file).filename().u8string());
        if (line) {
            res += fmt::format(" [{}:{}L]", file, *line);
        } else {
            res += fmt::format(" [{}]", file);
        }
    }
    return res;
}

std::string toString(Stacktrace const& t) {
    if (t.empty()) {
        return {};
    }
    std::string res;
    auto        maxsize = std::to_string(t.size() - 1).size();
    for (size_t i = 0; i < t.size(); i++) {
        res += fmt::format("{1:>{0}}> {2}\n", maxsize, i, toString(t[i]));
    }
    if (res.ends_with('\n')) {
        res.pop_back();
    }
    return res;
}
} // namespace ll::inline utils::stacktrace_utils
