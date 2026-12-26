#include "gtest/gtest.h"

#include "ll/content/Identifier.h"
#include "ll/content/registry/RegistryTraits.h"

using ll::content::Identifier;
using ll::content::detail::isGameNamePath;

TEST(IdentifierTest, NamespaceTakesLowercaseLettersDigitsUnderscoresHyphensAndDots) {
    EXPECT_TRUE(Identifier::isValidNamespace("my_mod-2.x"));
    EXPECT_FALSE(Identifier::isValidNamespace(""));
    EXPECT_FALSE(Identifier::isValidNamespace("MyMod"));
    EXPECT_FALSE(Identifier::isValidNamespace("my mod"));
    EXPECT_FALSE(Identifier::isValidNamespace("my/mod"));
    EXPECT_FALSE(Identifier::isValidNamespace("my:mod"));
}

TEST(IdentifierTest, PathTakesTheNamespaceCharactersAndSlashes) {
    EXPECT_TRUE(Identifier::isValidPath("gems/ruby_block-2.x"));
    EXPECT_FALSE(Identifier::isValidPath(""));
    EXPECT_FALSE(Identifier::isValidPath("Gems/ruby"));
    EXPECT_FALSE(Identifier::isValidPath("gem ruby"));
    EXPECT_FALSE(Identifier::isValidPath("gems:ruby"));
}

TEST(IdentifierTest, GameNamePathsTakeNoSlashAreNotOnlyDigitsAndDontStartWithTile) {
    EXPECT_TRUE(isGameNamePath("ruby_block-2.x"));
    EXPECT_TRUE(isGameNamePath("42_steps"));
    EXPECT_TRUE(isGameNamePath("my_tile.lamp"));
    EXPECT_FALSE(isGameNamePath("tools/hammer"));
    EXPECT_FALSE(isGameNamePath("42"));
    EXPECT_FALSE(isGameNamePath("tile.lamp"));
}

TEST(IdentifierTest, LiteralTextTakesOnlyLowercaseLetters) {
    EXPECT_TRUE(Identifier::isValid("my_mod:gems/ruby"));
    EXPECT_TRUE(Identifier::isValid("ruby"));
    EXPECT_FALSE(Identifier::isValid("My_Mod:gems/ruby"));
    EXPECT_FALSE(Identifier::isValid("my_mod:Gems/ruby"));
    EXPECT_FALSE(Identifier::isValid("Ruby"));
}

TEST(IdentifierTest, LiteralsKeepTheirText) {
    constexpr Identifier::Namespace nameSpace{"my_mod"};
    constexpr Identifier::Path      path{"gems/ruby"};
    EXPECT_EQ(nameSpace.str(), "my_mod");
    EXPECT_EQ(path.str(), "gems/ruby");
}
