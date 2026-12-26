#include "gtest/gtest.h"

#include "ll/content/data/DataCollection.h"

using ll::content::PackFolder;

TEST(PackFolderTest, AcceptsTopLevelAndNestedFoldersWithoutAnImplicitPrefix) {
    constexpr PackFolder top    = "materials";
    constexpr PackFolder nested = "smith/materials-1.0";
    EXPECT_EQ(top.str(), "materials");
    EXPECT_EQ(nested.str(), "smith/materials-1.0");
    EXPECT_TRUE(PackFolder::isValid("subpacks-old"));
    EXPECT_TRUE(PackFolder::isValid("smith/subpacks"));
}

TEST(PackFolderTest, RejectsThePackRootPhysicalSubpacksAndInvalidSegments) {
    for (auto path :
         {"",
          ".",
          "..",
          "/",
          "/path",
          "path/",
          "a//b",
          "a/./b",
          "a/../b",
          "a/..",
          "a\\b",
          "c:/path",
          "Notes",
          "a b",
          "*",
          "subpacks",
          "subpacks/dark"}) {
        EXPECT_FALSE(PackFolder::isValid(path)) << path;
    }
}
