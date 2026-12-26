#pragma once

#include <cstddef>
#include <filesystem>
#include <mutex>
#include <string>
#include <string_view>
#include <vector>

#include "fmt/format.h"
#include "fmt/ranges.h"

#include "ll/api/io/Logger.h"

namespace ll::content::test {

class Checks {
public:
    explicit Checks(io::Logger& logger) noexcept : mLogger(logger) {}

    void expect(bool condition, std::string_view name);

    template <class Actual, class Expected>
    void expectEqual(Actual const& actual, Expected const& expected, std::string_view name) {
        if (actual == expected) {
            expect(true, name);
        } else {
            expect(false, fmt::format("{} (got {}, expected {})", name, actual, expected));
        }
    }

    void skip(std::string_view name, std::string_view reason);

    void notApplicable(std::string_view group, std::string_view reason);

    void expectLater(std::string_view group);

    void ran(std::string_view group);

    void writeReport(std::filesystem::path const& file) const;

    [[nodiscard]] static bool isOwnLine(std::string_view logged) noexcept;

private:
    io::Logger&              mLogger;
    mutable std::mutex       mMutex;
    std::vector<std::string> mLines;
    std::vector<std::string> mPending;
    size_t                   mChecks{};
    size_t                   mFailures{};
    size_t                   mSkipped{};
    size_t                   mNotApplicable{};
};

} // namespace ll::content::test
