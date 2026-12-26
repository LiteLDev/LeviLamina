#include <array>
#include <string>

#include "gtest/gtest.h"

#include "ll/content/core/registry/RequiredModToken.h"

namespace ll::content::core {

TEST(RequiredModTokenTest, HashesAsciiAndUtf8NamesAsUnsignedBytes) {
    std::array const keys{std::string{"minecraft:item demo:gem"}};
    EXPECT_EQ(requiredModTokenId("demo", "1.0.0", keys), 0x709de35c5bd1964cull);
    EXPECT_EQ(requiredModTokenId("模组", "1.0.0", keys), 0xca4eff928b035fdaull);
}

TEST(RequiredModTokenTest, IncludesAnEmptyVersionAndCombinesKeysInOrder) {
    std::array const keys{std::string{"minecraft:block demo:ore"}, std::string{"minecraft:item demo:gem"}};
    EXPECT_EQ(requiredModTokenId("demo", "", keys), 0x9d9626c67e264b00ull);
    std::array const reversed{keys[1], keys[0]};
    EXPECT_EQ(requiredModTokenId("demo", "", reversed), 0x485ceaec75df2806ull);
}

} // namespace ll::content::core
