#include "gtest/gtest.h"

#include <utility>

#include "ll/api/utils/SystemUtils.h"

namespace ll::inline utils::sys_utils::test {

TEST(DynamicLibraryTest, TransfersOwnershipAndReleasesOnce) {
#if defined(__ANDROID__)
    constexpr auto Library = "libc.so";
    constexpr auto Other   = "libm.so";
    constexpr auto Symbol  = "malloc";
#else
    constexpr auto Library = "kernel32.dll";
    constexpr auto Other   = "user32.dll";
    constexpr auto Symbol  = "GetCurrentProcessId";
#endif

    DynamicLibrary source;
    ASSERT_FALSE(source.load(Library));
    auto handle  = source.handle();
    auto address = source.getAddress(Symbol);
    ASSERT_NE(handle, nullptr);
    ASSERT_NE(address, nullptr);

    DynamicLibrary moved{std::move(source)};
    EXPECT_EQ(source.handle(), nullptr);
    EXPECT_EQ(source.getAddress(Symbol), nullptr);
    EXPECT_FALSE(source.free());
    EXPECT_EQ(moved.handle(), handle);
    EXPECT_EQ(moved.getAddress(Symbol), address);

    DynamicLibrary target;
    ASSERT_FALSE(target.load(Other));
    EXPECT_NE(target.handle(), handle);
    target = std::move(moved);
    EXPECT_EQ(moved.handle(), nullptr);
    EXPECT_EQ(target.handle(), handle);
    EXPECT_EQ(target.getAddress(Symbol), address);

    auto& alias = target;
    target      = std::move(alias);
    EXPECT_EQ(target.handle(), handle);
    EXPECT_FALSE(target.free());
    EXPECT_EQ(target.handle(), nullptr);
    EXPECT_EQ(target.getAddress(Symbol), nullptr);
    EXPECT_FALSE(target.free());
    EXPECT_FALSE(target.load(Library));
}

} // namespace ll::inline utils::sys_utils::test
