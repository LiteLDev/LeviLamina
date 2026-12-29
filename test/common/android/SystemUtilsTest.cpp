#include "gtest/gtest.h"

#include "ll/api/utils/SystemUtils.h"

namespace ll::inline utils::sys_utils::test {

TEST(DynamicLibraryTest, ResolvesOnlyOwnExports) {
    DynamicLibrary lib;
    ASSERT_FALSE(lib.load("liblog.so"));
    auto* address = lib.getAddress("__android_log_print");
    ASSERT_NE(address, nullptr);
    EXPECT_EQ(getModuleHandle(address), lib.handle());
    EXPECT_EQ(lib.getAddress("malloc"), nullptr);
}

TEST(DynamicLibraryTest, ReportsMissingLibrary) {
    DynamicLibrary lib;
    auto           error = lib.load("libMissingLeviLaminaTest.so");
    ASSERT_TRUE(error);
    EXPECT_EQ(error->code(), std::errc::no_such_file_or_directory);
}

} // namespace ll::inline utils::sys_utils::test
