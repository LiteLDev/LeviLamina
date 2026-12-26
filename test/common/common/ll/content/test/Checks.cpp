#include "ll/content/test/Checks.h"

#include <algorithm>
#include <fstream>
#include <utility>

#include "fmt/format.h"

namespace ll::content::test {

void Checks::expect(bool condition, std::string_view name) {
    auto line = fmt::format("[{}] {}", condition ? "PASS" : "FAIL", name);
    if (condition) {
        mLogger.info(line);
    } else {
        mLogger.error(line);
    }
    std::lock_guard lock{mMutex};
    ++mChecks;
    mFailures += condition ? 0 : 1;
    mLines.push_back(std::move(line));
}

void Checks::skip(std::string_view name, std::string_view reason) {
    auto line = fmt::format("[SKIP] {}: {}", name, reason);
    mLogger.warn(line);
    std::lock_guard lock{mMutex};
    ++mSkipped;
    mLines.push_back(std::move(line));
}

void Checks::notApplicable(std::string_view group, std::string_view reason) {
    auto line = fmt::format("[N/A] {}: {}", group, reason);
    mLogger.info(line);
    std::lock_guard lock{mMutex};
    ++mNotApplicable;
    mLines.push_back(std::move(line));
}

void Checks::expectLater(std::string_view group) {
    std::lock_guard lock{mMutex};
    mPending.emplace_back(group);
}

void Checks::ran(std::string_view group) {
    std::lock_guard lock{mMutex};
    if (auto const found = std::ranges::find(mPending, group); found != mPending.end()) {
        mPending.erase(found);
    }
}

bool Checks::isOwnLine(std::string_view logged) noexcept {
    static constexpr std::string_view Own[]{"[PASS] ", "[FAIL] ", "[SKIP] ", "[N/A] ", "report complete: "};
    return std::ranges::any_of(Own, [&](std::string_view start) { return logged.starts_with(start); });
}

void Checks::writeReport(std::filesystem::path const& file) const {
    std::string summary;
    bool        complete{};
    {
        std::lock_guard lock{mMutex};
        std::filesystem::create_directories(file.parent_path());
        std::ofstream out{file, std::ios::trunc};
        for (auto const& line : mLines) {
            out << line << '\n';
        }
        for (auto const& group : mPending) {
            out << fmt::format("[PENDING] {}: these checks haven't run yet\n", group);
        }
        summary = fmt::format(
            "{} checks, {} failed, {} skipped, {} pending, {} not applicable",
            mChecks,
            mFailures,
            mSkipped,
            mPending.size(),
            mNotApplicable
        );
        complete = mPending.empty();
        out << summary << '\n';
    }
    if (complete) {
        mLogger.info("report complete: {}", summary);
    }
}

} // namespace ll::content::test
