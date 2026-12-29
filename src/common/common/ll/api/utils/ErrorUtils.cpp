#include "ll/api/utils/ErrorUtils.h"

#include "ll/api/io/Logger.h"
#include "ll/api/utils/StringUtils.h"

namespace ll::inline utils::error_utils {

void printCurrentException(io::Logger& logger, io::LogLevel level, std::exception_ptr const& e) noexcept {
    try {
        auto res = makeExceptionString(e);
#if defined(LL_DEBUG)
        Stacktrace trace{};
#if defined(_WIN32)
        trace = stacktraceFromCurrentException();
#endif
        auto title = trace.empty() ? "\ncurrent stacktrace:\n" : "\nexception stacktrace:\n";
        if (trace.empty()) trace = Stacktrace::current(1);
        if (!trace.empty()) res += title + stacktrace_utils::toString(trace);
#endif
        for (auto& sv : string_utils::splitByPattern(res, "\n")) {
            logger.log(level, sv);
        }
        return;
    } catch (...) {}
    logger.log(level, "unknown error");
}

} // namespace ll::inline utils::error_utils
