#include "ll/content/test/TestRefusalLog.h"

#include <algorithm>
#include <atomic>
#include <memory>
#include <mutex>
#include <optional>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "fmt/format.h"
#include "fmt/ranges.h"

#include "ll/api/event/EventBus.h"
#include "ll/api/event/ListenerBase.h"
#include "ll/api/event/server/ServerStoppingEvent.h"
#include "ll/api/event/world/ServerLevelTickEvent.h"
#include "ll/api/io/Logger.h"
#include "ll/api/io/LoggerRegistry.h"
#include "ll/api/io/Sink.h"
#include "ll/api/utils/SystemUtils.h"

#include "ll/content/test/ExpectedKick.h"
#include "ll/content/test/TestMod.h"

namespace ll::content::test {

static constexpr std::string_view Group = "join: the server's log records the client it refuses and why";

class RefusalSink final : public io::SinkBase {
public:
    explicit RefusalSink(std::vector<std::string> expected) : mExpected(std::move(expected)) {}

    void append(io::LogMessageView const& view) override {
        if (!std::ranges::all_of(mExpected, [&](std::string const& part) { return view.msg.contains(part); })) {
            return;
        }
        std::lock_guard lock{mMutex};
        if (!mLine) {
            mLine.emplace(view.msg);
        }
    }

    void setFormatter(Polymorphic<io::Formatter>) override {}

    [[nodiscard]] std::optional<std::string> line() const {
        std::lock_guard lock{mMutex};
        return mLine;
    }

    [[nodiscard]] std::vector<std::string> const& expected() const noexcept { return mExpected; }

private:
    std::vector<std::string>   mExpected;
    mutable std::mutex         mMutex;
    std::optional<std::string> mLine;
};

struct RefusalWatch {
    std::shared_ptr<RefusalSink> sink;
    event::ListenerPtr           ticks;
    event::ListenerPtr           stopping;
    std::atomic<bool>            done{};
};

static void finishWatch(Checks& checks, RefusalWatch& watch, bool stopping) {
    auto const line = watch.sink->line();
    if ((!line && !stopping) || watch.done.exchange(true)) {
        return;
    }
    checks.expect(
        line.has_value(),
        line ? fmt::format("{} ({})", Group, *line)
             : fmt::format(
                   "{} (no line of LeviLamina's log names {} by the time the server stops)",
                   Group,
                   fmt::join(watch.sink->expected(), " and ")
               )
    );
    checks.ran(Group);
    checks.writeReport(TestMod::getInstance().getSelf().getDataDir() / "report.txt");
    auto& bus = event::EventBus::getInstance();
    bus.removeListener(std::exchange(watch.ticks, nullptr));
    bus.removeListener(std::exchange(watch.stopping, nullptr));
}

void checkRefusalLog(Checks& checks) {
    if (sys_utils::getEnvironmentVariable("LLC_E2E_REFUSES_CLIENT").empty()) {
        return;
    }
    auto expected = expectedKick();
    if (expected.empty()) {
        checks.expect(false, fmt::format("{} (the run doesn't tell the server what the refusal names)", Group));
        return;
    }
    auto const watch = std::make_shared<RefusalWatch>();
    watch->sink      = std::make_shared<RefusalSink>(std::move(expected));
    io::LoggerRegistry::getInstance().getOrCreate("LeviLamina")->setSink("llc_test_refusal", watch->sink);
    checks.expectLater(Group);
    auto& bus       = event::EventBus::getInstance();
    watch->ticks    = bus.emplaceListener<event::ServerLevelTickEvent>([&checks, watch](event::ServerLevelTickEvent&) {
        finishWatch(checks, *watch, false);
    });
    watch->stopping = bus.emplaceListener<event::ServerStoppingEvent>([&checks, watch](event::ServerStoppingEvent&) {
        finishWatch(checks, *watch, true);
    });
}

} // namespace ll::content::test
