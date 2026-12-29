#include "gtest/gtest.h"

#include <stdexcept>

#include "ll/api/utils/ErrorUtils.h"
#include "ll/api/utils/StringUtils.h"

namespace ll::inline utils::error_utils::test {

TEST(ErrorUtilsTest, FormatsSystemError) {
    std::system_error error(42, std::system_category(), "open");
    auto              text = makeExceptionString(std::make_exception_ptr(error));
    EXPECT_TRUE(text.starts_with("C++ Exception: std::system_error, from <")) << text;
    EXPECT_EQ(text.find("<unknown module>"), std::string::npos) << text;
    EXPECT_TRUE(text.ends_with(">:\n[0x0000002A:system] " + string_utils::tou8str(error.what()))) << text;
}

struct NestedError : std::logic_error, std::nested_exception {
    using std::logic_error::logic_error;
};

TEST(ErrorUtilsTest, FormatsEachNestedException) {
    try {
        throw std::runtime_error("inner");
    } catch (...) {
        auto text = makeExceptionString(std::make_exception_ptr(NestedError("outer")));
        EXPECT_NE(text.find("NestedError, from <"), std::string::npos) << text;
        EXPECT_NE(text.find(">:\nouter,\nwith: C++ Exception: std::runtime_error, from <"), std::string::npos) << text;
        EXPECT_TRUE(text.ends_with(">:\ninner")) << text;
    }
}

} // namespace ll::inline utils::error_utils::test
