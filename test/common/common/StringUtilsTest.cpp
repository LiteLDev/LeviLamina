#include "gtest/gtest.h"

#include "ll/api/reflection/Serializer.h"
#include "ll/api/utils/StringUtils.h"

namespace ll::string_utils::test {

TEST(StringUtilsTest, ParsesFloatingPointWithoutExplicitFormat) {
    auto value = svtonum<float>("1.25");
    ASSERT_TRUE(value.has_value());
    EXPECT_EQ(*value, 1.25f);

    size_t idx    = 0;
    auto   prefix = svtonum<double>("-2.5px", &idx);
    ASSERT_TRUE(prefix.has_value());
    EXPECT_EQ(*prefix, -2.5);
    EXPECT_EQ(idx, 4u);

    auto parsed = reflection::Serializer<long double>::from_string("3.5");
    ASSERT_TRUE(parsed.has_value());
    EXPECT_EQ(*parsed, 3.5L);
}

} // namespace ll::string_utils::test
