#include <cstddef>
#include <string>
#include <string_view>

#include "gtest/gtest.h"

#include "ll/content/core/data/DataDocument.h"

namespace ll::content::core {

static std::string nestedArrays(std::size_t count) {
    return R"({"keep":true,"array":)" + std::string(count, '[') + "0" + std::string(count, ']') + "}";
}

TEST(DataDocumentTest, CountsTheRootAndRejectsTheWholeDocumentAtTheFirstExcessLevel) {
    for (bool comments : {false, true}) {
        auto const deepest = parseDataObject(nestedArrays(MaxDocumentDepth - 1), comments);
        ASSERT_TRUE(deepest);
        EXPECT_EQ(deepest->at("keep"), true);
        EXPECT_EQ(deepest->begin().key(), "keep");
        auto const tooDeep = parseDataObject(nestedArrays(MaxDocumentDepth), comments);
        ASSERT_FALSE(tooDeep);
        EXPECT_EQ(tooDeep.error(), DocumentError::TooDeep);
        auto const truncated = parseDataObject(std::string(100000, '['), comments);
        ASSERT_FALSE(truncated);
        EXPECT_EQ(truncated.error(), DocumentError::TooDeep);
    }
}

TEST(DataDocumentTest, CountsNestedObjectsButNotSiblingsOrEscapedText) {
    std::string objects;
    for (std::size_t i = 0; i < MaxDocumentDepth; ++i) {
        objects += R"({"x":)";
    }
    EXPECT_TRUE(parseDataObject(objects + "0" + std::string(MaxDocumentDepth, '}')));
    auto const deep = parseDataObject(objects + "{}" + std::string(MaxDocumentDepth, '}'));
    ASSERT_FALSE(deep);
    EXPECT_EQ(deep.error(), DocumentError::TooDeep);
    std::string siblings = R"({"escaped":"\"\\)" + std::string(MaxDocumentDepth, '[') + R"(","items":[)";
    for (std::size_t i = 0; i < MaxDocumentDepth; ++i) {
        siblings += "{},";
    }
    EXPECT_TRUE(parseDataObject(siblings + "{}]}"));
}

TEST(DataDocumentTest, AcceptsCommentsOnlyInPackDocuments) {
    auto const text     = "{// " + std::string(MaxDocumentDepth, '[') + "\n\"a\":1 /* } */}";
    auto const document = parseDataObject(text, true);
    ASSERT_TRUE(document);
    EXPECT_EQ(document->at("a"), 1);
    EXPECT_FALSE(parseDataObject(text));
}

TEST(DataDocumentTest, PreservesMemberOrderDuplicateKeysAndValueTypes) {
    constexpr std::string_view text   = R"({
        "message": "a\u0000b\u6a21\u7ec4",
        "child": {"old": true},
        "": [null, false, -3, 18446744073709551615, 1.25, {}, []],
        "child": {"new": [{"name": "demo"}, true]},
        "last": []
    })";
    auto const                 result = parseDataObject(text);
    ASSERT_TRUE(result);
    EXPECT_EQ(result->dump(), nlohmann::ordered_json::parse(text).dump());
    EXPECT_TRUE(result->at("").at(3).is_number_unsigned());
    EXPECT_TRUE(result->at("").at(4).is_number_float());
}

TEST(DataDocumentTest, RejectsMalformedJsonAndNonObjectRoots) {
    for (auto const* text : {"", "{", R"({"a":})", "{} {}", R"({"a":1,})", R"({"n":1e999})", "null", "0", "[]"}) {
        auto const result = parseDataObject(text);
        ASSERT_FALSE(result);
        EXPECT_EQ(result.error(), DocumentError::NotObject);
    }
}

} // namespace ll::content::core
