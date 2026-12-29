#include "gtest/gtest.h"

#include <stdexcept>

#include "ll/api/Expected.h"
#include "ll/api/utils/ErrorUtils.h"
#include "ll/api/utils/HashUtils.h"

namespace ll::inline utils::stacktrace_utils::test {

static void checkTrace(Stacktrace const& trace, size_t depth) {
    ASSERT_EQ(trace.size(), depth);
    hash_utils::HashCombiner hash;
    for (size_t i = 0; i < trace.size(); ++i) hash.add(trace[i]);
    EXPECT_EQ(trace.getHash(), hash.hash());
}

TEST(StacktraceUtilsTest, LimitsDepthAfterSkippingFrames) {
    checkTrace(Stacktrace::current(0, 0), 0);
    checkTrace(Stacktrace::current(1, 2), 2);
    EXPECT_TRUE(toString(Stacktrace{}).empty());
    EXPECT_TRUE(toString(Stacktrace::current(0, 1)).starts_with("0> at: 0x"));
}

TEST(StacktraceUtilsTest, ReportsOneStackPerException) {
    auto error = makeExceptionError(std::make_exception_ptr(std::runtime_error("test")));
    auto text  = error.error().message();
#ifdef LL_DEBUG
    EXPECT_NE(text.find("\ncurrent stacktrace:\n"), std::string::npos) << text;
    EXPECT_EQ(text.find("\nexpected stacktrace:\n"), std::string::npos) << text;
    EXPECT_NE(makeStringError("test").error().message().find("\nexpected stacktrace:\n"), std::string::npos);
#else
    EXPECT_EQ(text.find("stacktrace:"), std::string::npos);
#endif
}

#ifdef LL_DEBUG
TEST(StacktraceUtilsTest, PreservesCapturedExceptionsWhenJoined) {
    try {
        throw std::runtime_error("inner");
    } catch (...) {
        auto error = makeExceptionError();
        auto text  = error.error().message();
#ifdef _WIN32
        auto trace = error_utils::stacktraceFromCurrentException(0, 2);
        auto next  = error_utils::stacktraceFromCurrentException(1, 1);
        ASSERT_EQ(trace.size(), 2);
        ASSERT_EQ(next.size(), 1);
        EXPECT_EQ(next[0].native_handle(), trace[1].native_handle());
        EXPECT_EQ(next.getHash(), hash_utils::HashCombiner{}.add(next[0]).hash());
        EXPECT_NE(text.find("\nexception stacktrace:\n"), std::string::npos) << text;
#else
        EXPECT_NE(text.find("\ncurrent stacktrace:\n"), std::string::npos) << text;
#endif
        EXPECT_EQ(text.find("\nexpected stacktrace:\n"), std::string::npos) << text;
        error.error().join(makeStringError("other"));
        EXPECT_TRUE(error.error().message().starts_with(text)) << text;
    }
}
#endif

} // namespace ll::inline utils::stacktrace_utils::test
