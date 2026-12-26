#include "ll/content/test/LogCapture.h"

#include <algorithm>
#include <atomic>
#include <charconv>
#include <chrono>
#include <condition_variable>
#include <cstdint>
#include <memory>
#include <mutex>
#include <regex>
#include <string>
#include <system_error>

#include "fmt/format.h"

#include "ll/api/base/Containers.h"
#include "ll/api/i18n/I18n.h"
#include "ll/api/io/Logger.h"
#include "ll/api/io/LoggerRegistry.h"
#include "ll/api/io/Sink.h"
#include "ll/api/mod/ModManagerRegistry.h"

#include "ll/content/test/TestMod.h"

namespace ll::content::test {

static constexpr std::string_view CaptureSink = "llc_test_capture";
static constexpr auto             LogWait     = std::chrono::seconds{5};

class CapturingSink final : public io::SinkBase {
public:
    void append(io::LogMessageView const& view) override {
        if (Checks::isOwnLine(view.msg)) {
            return;
        }
        std::lock_guard lock{mMutex};
        mLines.emplace_back(view.msg);
    }

    void setFormatter(Polymorphic<io::Formatter>) override {}

    [[nodiscard]] std::vector<std::string> linesWith(std::string_view text) const {
        std::vector<std::string> found;
        std::lock_guard          lock{mMutex};
        for (auto const& line : mLines) {
            if (line.contains(text)) {
                found.push_back(line);
            }
        }
        return found;
    }

private:
    mutable std::mutex       mMutex;
    std::vector<std::string> mLines;
};

class LogBarrier final : public io::SinkBase {
public:
    void append(io::LogMessageView const& view) override {
        std::uint64_t passed{};
        std::from_chars(view.msg.data(), view.msg.data() + view.msg.size(), passed);
        {
            std::lock_guard lock{mMutex};
            mPassed = std::max(mPassed, passed);
        }
        mChanged.notify_all();
    }

    void setFormatter(Polymorphic<io::Formatter>) override {}

    [[nodiscard]] bool await(std::uint64_t barrier) {
        std::unique_lock lock{mMutex};
        return mChanged.wait_for(lock, LogWait, [&] { return mPassed >= barrier; });
    }

private:
    std::mutex              mMutex;
    std::condition_variable mChanged;
    std::uint64_t           mPassed{};
};

static void awaitLogs(std::string_view looked) {
    static auto const barrier = std::make_shared<LogBarrier>();
    static auto const logger  = [] {
        auto created = io::LoggerRegistry::getInstance().getOrCreate("llc_test_log_barrier");
        created->clearSinks();
        created->setSink("llc_test_log_barrier", barrier);
        created->setLevel(io::LogLevel::Trace);
        return created;
    }();
    static std::atomic<std::uint64_t> issued;
    auto const                        next = ++issued;
    logger->info("{}", next);
    if (barrier->await(next)) {
        return;
    }
    static std::mutex                 reportedMutex;
    static SmallDenseSet<std::string> reported;
    {
        std::lock_guard lock{reportedMutex};
        if (!reported.emplace(looked).second) {
            return;
        }
    }
    TestMod::getInstance().getChecks().expect(
        false,
        fmt::format(
            "logs: the log thread delivers the messages written before a check looks for {} (it gave up after {} s)",
            looked,
            LogWait.count()
        )
    );
}

struct CapturedLogs {
    std::shared_ptr<CapturingSink> test{std::make_shared<CapturingSink>()};
    std::shared_ptr<CapturingSink> content{std::make_shared<CapturingSink>()};
};

static CapturedLogs& capturedLogs() {
    static CapturedLogs instance;
    return instance;
}

void captureLogs() {
    static std::once_flag once;
    std::call_once(once, [] {
        TestMod::getInstance().getSelf().getLogger().setSink(CaptureSink, capturedLogs().test);
        if (auto const content = mod::ModManagerRegistry::getInstance().getMod("LeviLaminaContent")) {
            content->getLogger().setSink(CaptureSink, capturedLogs().content);
        }
    });
}

std::vector<std::string> testLogLinesWith(std::string_view text) {
    awaitLogs(text);
    return capturedLogs().test->linesWith(text);
}

std::vector<std::string> contentLogLinesWith(std::string_view text) {
    awaitLogs(text);
    return capturedLogs().content->linesWith(text);
}

static i18n::I18n& contentTranslations() {
    static i18n::I18n     instance;
    static std::once_flag once;
    std::call_once(once, [] {
        if (auto const content = mod::ModManagerRegistry::getInstance().getMod("LeviLaminaContent")) {
            (void)instance.load(content->getLangDir());
        }
    });
    return instance;
}

std::string contentText(std::string_view key) { return std::string{contentTranslations().get(key, {})}; }

bool testLogHasLine(std::string_view line) {
    return std::ranges::any_of(testLogLinesWith(line), [&](std::string const& logged) { return logged == line; });
}

static std::string escaped(std::string_view text) {
    static constexpr std::string_view Special = R"(\^$.|?*+()[]{})";
    std::string                       result;
    for (char const character : text) {
        if (Special.contains(character)) {
            result += '\\';
        }
        result += character;
    }
    return result;
}

struct Placeholder {
    std::size_t argument{};
    std::size_t end{};
};

static std::optional<Placeholder> placeholderAt(std::string_view text, std::size_t index) {
    auto const close = text[index] == '{' ? text.find('}', index) : std::string_view::npos;
    if (close == std::string_view::npos) {
        return std::nullopt;
    }
    Placeholder found{.end = close + 1};
    auto const* last   = text.data() + close;
    auto const  parsed = std::from_chars(text.data() + index + 1, last, found.argument);
    return parsed.ec == std::errc{} && parsed.ptr == last ? std::optional{found} : std::nullopt;
}

std::vector<std::vector<std::string>>
testLogMessages(std::string_view key, std::initializer_list<std::optional<std::string_view>> arguments) {
    std::vector<std::optional<std::string_view>> const given{arguments};
    auto const                                         text = contentText(key);
    std::string                                        pattern;
    std::string_view                                   anchor;
    for (std::size_t index = 0; index < text.size();) {
        auto const placeholder = placeholderAt(text, index);
        if (!placeholder) {
            pattern += escaped(std::string_view{text}.substr(index++, 1));
            continue;
        }
        if (auto const& argument = placeholder->argument < given.size() ? given[placeholder->argument] : AnyText) {
            pattern += escaped(*argument);
            anchor   = anchor.empty() ? *argument : anchor;
        } else {
            pattern += "(.*)";
        }
        index = placeholder->end;
    }
    std::regex const                      expression{pattern};
    std::vector<std::vector<std::string>> found;
    for (auto const& line : testLogLinesWith(anchor)) {
        if (std::smatch match; std::regex_match(line, match, expression)) {
            auto& captured = found.emplace_back();
            for (std::size_t group = 1; group < match.size(); ++group) {
                captured.push_back(match[group].str());
            }
        }
    }
    return found;
}

bool testLogHasRefusal(std::string_view key, std::string_view id, std::initializer_list<std::string_view> reason) {
    return std::ranges::any_of(testLogMessages(key, {id, AnyText}), [&](std::vector<std::string> const& captured) {
        return !captured.empty()
            && std::ranges::all_of(reason, [&](std::string_view part) { return captured.front().contains(part); });
    });
}

} // namespace ll::content::test
