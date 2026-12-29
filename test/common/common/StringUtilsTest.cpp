#include "gtest/gtest.h"

#include "ll/api/reflection/Serializer.h"
#include "ll/api/utils/StringUtils.h"

#include "mc/util/ColorFormat.h"

namespace ll::string_utils::test {

using namespace std::literals;

TEST(StringUtilsTest, ConvertsUtf8WithEmbeddedNullsAndSupplementaryCharacters) {
    auto text = "A\0中\U0001F600Z"sv;
    auto wide = L"A\0中\U0001F600Z"sv;
    EXPECT_EQ(str2wstr(text), wide);
    EXPECT_EQ(wstr2str(wide), text);
    EXPECT_EQ(tou8str(text), text);
    EXPECT_TRUE(str2wstr({}).empty());
    EXPECT_TRUE(wstr2str({}).empty());
}

TEST(StringUtilsTest, IgnoresNonStyleAnsiSequences) {
    EXPECT_EQ(replaceAnsiToMcCode("a\x1BMb\x1B[2Kc"), "abc");
    EXPECT_EQ(replaceAnsiToMcCode("\x1B[31m"), ColorFormat::DARK_RED);
}

#ifdef LL_PLAT_A
TEST(StringUtilsTest, PreservesValidTextAroundInvalidUtf8) {
    auto text = "中\xFF\0\U0001F600\xE4\xB8"sv;
    EXPECT_FALSE(isu8str(text));
    EXPECT_EQ(tou8str(text), "中\uFFFD\0\U0001F600\uFFFD"sv);
    EXPECT_EQ(str2str("a\xFFz"), "a\uFFFDz");
    EXPECT_EQ(str2wstr("a\xE4z"), L"a\uFFFDz");
    EXPECT_EQ(tou8str("a\xE4\xB8z\xF0\x9F\x98!"), "a\uFFFDz\uFFFD!");
    EXPECT_EQ(tou8str("\xC0\x80"), "\uFFFD\uFFFD");
    EXPECT_EQ(wstr2str(std::wstring{L'a', 0xD800, 0x110000, L'z'}), "a\uFFFD\uFFFDz");
}

TEST(StringUtilsTest, UsesUtf8ForAndroidDefaultCodePages) {
    for (auto page : {CodePage::DefaultACP, CodePage::ThreadACP}) {
        EXPECT_EQ(str2wstr("中文", page), L"中文");
        EXPECT_EQ(wstr2str(L"中文", page), "中文");
    }
    EXPECT_TRUE(str2wstr("abc", CodePage::GB2312).empty());
    EXPECT_TRUE(wstr2str(L"abc", CodePage::Symbol).empty());
}
#endif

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
