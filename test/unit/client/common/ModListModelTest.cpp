#include <limits>
#include <stdexcept>
#include <utility>

#include "gtest/gtest.h"

#include "ll/content/core/modlist/ModListModel.h"

namespace ll::content::core::modlist {

using client::ModSetting;

TEST(ModListModelTest, SortsFoldedNamesByUtf8BytesThenByOriginalSpelling) {
    ModListModel menu;
    menu.open({{.name = "模组"}, {.name = "demo版"}, {.name = "demo"}, {.name = "Demo"}});
    ASSERT_EQ(menu.size(), 4u);
    EXPECT_EQ(menu.modAt(0)->name, "Demo");
    EXPECT_EQ(menu.modAt(1)->name, "demo");
    EXPECT_EQ(menu.modAt(2)->name, "demo版");
    EXPECT_EQ(menu.modAt(3)->name, "模组");
}

TEST(ModListModelTest, EmptyAndClosedMenusHaveNoSelectableRows) {
    ModListModel menu;
    EXPECT_FALSE(menu.isOpen());
    menu.open({});
    EXPECT_TRUE(menu.isOpen());
    menu.select(0);
    EXPECT_EQ(menu.selected(), nullptr);
    menu.close();
    EXPECT_FALSE(menu.isOpen());
    EXPECT_EQ(menu.modAt(0), nullptr);
}

TEST(ModListModelTest, SearchingByNameOrAuthorKeepsAMatchingSelection) {
    ModListModel menu;
    menu.open({
        {.name = "Alpha"},
        {.name = "Beta", .author = "星空"},
        {.name = "Omega", .author = "TEAM"}
    });
    ASSERT_EQ(menu.selected(), menu.modAt(0));
    EXPECT_TRUE(menu.select(1));
    EXPECT_FALSE(menu.select(1));
    auto const* beta = menu.selected();
    ASSERT_NE(beta, nullptr);
    EXPECT_FALSE(menu.search("A"));
    EXPECT_EQ(menu.size(), 3u);
    EXPECT_EQ(menu.selected(), beta);
    EXPECT_FALSE(menu.search("星"));
    EXPECT_EQ(menu.size(), 1u);
    EXPECT_EQ(menu.modAt(0), beta);
    EXPECT_TRUE(menu.search("eAm"));
    ASSERT_NE(menu.selected(), nullptr);
    EXPECT_EQ(menu.selected()->name, "Omega");
    EXPECT_TRUE(menu.search("nothing"));
    EXPECT_EQ(menu.size(), 0u);
    EXPECT_EQ(menu.selected(), nullptr);
    menu.select(0);
    EXPECT_EQ(menu.selected(), nullptr);
    menu.search("");
    EXPECT_EQ(menu.selected(), menu.modAt(0));
}

TEST(ModListModelTest, SortingAndFilteringUseTheSelectedModNotTheOldRowNumber) {
    ModListModel menu;
    menu.open({
        {.name = "Zulu", .enabled = true, .configurable = true},
        {.name = "Beta"},
        {.name = "alpha"},
        {.name = "call"},
        {.name = "Delta"}
    });
    ASSERT_NE(menu.modAt(4), nullptr);
    EXPECT_EQ(menu.modAt(4)->name, "Zulu");
    menu.select(4);
    auto const* zulu = menu.selected();
    menu.reverseOrder();
    EXPECT_EQ(menu.modAt(0), zulu);
    EXPECT_EQ(menu.selected(), zulu);
    menu.select(1);
    EXPECT_EQ(menu.selected()->name, "Delta");
    menu.toggleConfigurable();
    EXPECT_EQ(menu.size(), 1u);
    EXPECT_EQ(menu.selected(), zulu);
    menu.search("delta");
    EXPECT_EQ(menu.size(), 0u);
    EXPECT_EQ(menu.selected(), nullptr);
    menu.toggleConfigurable();
    EXPECT_EQ(menu.size(), 1u);
    EXPECT_EQ(menu.selected()->name, "Delta");
    menu.search("");
    EXPECT_EQ(menu.modAt(0), zulu);
    EXPECT_FALSE(menu.select(menu.size()));
    EXPECT_EQ(menu.selected()->name, "Delta");
    menu.open({{.name = "Zulu"}, {.name = "Alpha"}});
    EXPECT_FALSE(menu.descending());
    EXPECT_FALSE(menu.configurableOnly());
    EXPECT_TRUE(menu.query().empty());
    EXPECT_EQ(menu.selected()->name, "Alpha");
}

TEST(ModListModelTest, DisabledModsStillHaveDetailsButNoSettings) {
    ModListModel menu;
    menu.open({
        {.name = "Dormant", .version = "2", .enabled = false}
    });
    ASSERT_NE(menu.selected(), nullptr);
    EXPECT_EQ(menu.selected()->version, "2");
    menu.toggleConfigurable();
    EXPECT_EQ(menu.selected(), nullptr);
}

TEST(ModListModelTest, TogglesAndChoicesReflectWhatTheModActuallySaved) {
    bool             value{};
    ModSetting const toggle{
        "enabled",
        ModSetting::Toggle{[&] { return value; }, [&](bool v) { value = v; }}
    };
    EXPECT_EQ(settingValue(toggle), SettingValue{false});
    EXPECT_FALSE(value);
    EXPECT_EQ(activateSetting(toggle), SettingValue{true});
    EXPECT_TRUE(value);
    std::size_t      index = 1;
    ModSetting const choice{
        "scale",
        ModSetting::Choice{{"small", "large"}, [&] { return index; }, [&](std::size_t i) { index = i; }}
    };
    EXPECT_EQ(settingValue(choice), SettingValue{std::size_t{1}});
    EXPECT_EQ(activateSetting(choice), SettingValue{std::size_t{0}});
    EXPECT_EQ(index, 0u);
    ModSetting const locked{
        "locked",
        ModSetting::Toggle{[] { return false; }, [](bool) {}}
    };
    EXPECT_EQ(activateSetting(locked), SettingValue{false});
}

TEST(ModListModelTest, RefreshOnlyReadsAndAPressReadsBackOnce) {
    int              reads{};
    int              writes{};
    ModSetting const toggle{
        "toggle",
        ModSetting::Toggle{
                           [&] {
                ++reads;
                return false;
            }, [&](bool value) {
                EXPECT_TRUE(value);
                ++writes;
            }
        }
    };
    EXPECT_EQ(settingValue(toggle), SettingValue{false});
    EXPECT_EQ(settingValue(toggle), SettingValue{false});
    EXPECT_EQ(reads, 2);
    EXPECT_EQ(writes, 0);
    EXPECT_EQ(activateSetting(toggle), SettingValue{false});
    EXPECT_EQ(reads, 4);
    EXPECT_EQ(writes, 1);
}

TEST(ModListModelTest, DisablingTheModStopsFurtherCallbacks) {
    bool active  = true;
    auto enabled = [&] { return active; };
    int  reads{};
    auto read = [&] {
        ++reads;
        return false;
    };
    ModSetting const toggle{
        "enabled",
        ModSetting::Toggle{read, [&](bool) { active = false; }}
    };
    EXPECT_FALSE(activateSetting(toggle, enabled));
    EXPECT_EQ(reads, 1);
    EXPECT_FALSE(settingValue(toggle, enabled));
    EXPECT_EQ(reads, 1);

    active          = true;
    auto readChoice = [&] {
        ++reads;
        return 0u;
    };
    ModSetting const choice{
        "type",
        ModSetting::Choice{{"a", "b"}, readChoice, [&](size_t) { active = false; }}
    };
    EXPECT_FALSE(activateSetting(choice, enabled));
    EXPECT_EQ(reads, 2);

    active             = true;
    auto disableOnRead = [&] {
        active = false;
        return true;
    };
    ModSetting const stopped{
        "stopped",
        ModSetting::Toggle{disableOnRead, [](bool) { ADD_FAILURE(); }}
    };
    EXPECT_FALSE(activateSetting(stopped, enabled));
}

TEST(ModListModelTest, AChoiceWithAnEmptyLabelNeverWritesAnOption) {
    for (std::size_t first : {0u, 1u}) {
        auto             index = first;
        ModSetting const invalid{
            "scale",
            ModSetting::Choice{{"small", ""}, [&] { return index; }, [&](std::size_t i) { index = i; }}
        };
        EXPECT_FALSE(settingValue(invalid));
        EXPECT_FALSE(activateSetting(invalid));
        EXPECT_EQ(index, first);
    }
}

TEST(ModListModelTest, DrawingAButtonDoesNotPressItAndFailuresStayLocal) {
    int              count{};
    ModSetting const action{"reset", ModSetting::Button{[&] { ++count; }}};
    EXPECT_EQ(settingValue(action), SettingValue{std::monostate{}});
    EXPECT_EQ(count, 0);
    EXPECT_EQ(activateSetting(action), SettingValue{std::monostate{}});
    EXPECT_EQ(count, 1);
    ModSetting const invalid{
        "mode",
        ModSetting::Choice{{"default"}, [] { return 2u; }, [&](std::size_t) { ++count; }}
    };
    EXPECT_FALSE(activateSetting(invalid));
    EXPECT_EQ(count, 1);
    ModSetting const missingLabel{"", ModSetting::Button{[&] { ++count; }}};
    EXPECT_FALSE(settingValue(missingLabel));
    EXPECT_FALSE(activateSetting(missingLabel));
    EXPECT_FALSE(activateSetting({"broken", ModSetting::Toggle{}}));
    EXPECT_FALSE(activateSetting({"broken", ModSetting::Button{[] { throw std::runtime_error("failed"); }}}));
    EXPECT_EQ(activateSetting(action), SettingValue{std::monostate{}});
    EXPECT_EQ(count, 2);
}

TEST(ModListModelTest, IconsUsePackTexturesAndCanOmitThePngSuffix) {
    EXPECT_EQ(modIconPath("textures/items/ruby"), "textures/items/ruby");
    EXPECT_EQ(modIconPath("textures/ui/my_mod.png"), "textures/ui/my_mod");
    for (auto path :
         {"", "textures/", "textures//icon", "textures/../icon", "https://example.org/file", "/textures/icon.png"}) {
        EXPECT_TRUE(modIconPath(path).empty());
    }
}

TEST(ModListModelTest, SliderUsesTheNativeStepIndexAndReadsBackTheModsValue) {
    double           value  = -1;
    int              writes = 0;
    ModSetting const slider{
        "volume",
        ModSetting::Slider{
                           -1,
                           1, 0.25,
                           [&] { return value; },
                           [&](double next) {
                ++writes;
                value = next > 0.75 ? 0.75 : next;
            }
        }
    };
    auto const& control = std::get<ModSetting::Slider>(slider.control);
    EXPECT_EQ(sliderSteps(control), 9);
    EXPECT_EQ(sliderPosition(control, 0.25), 5);
    auto move = [&](float step) { return activateSetting(slider, [] { return true; }, step); };
    EXPECT_EQ(move(4), SettingValue{0.0});
    EXPECT_EQ(move(4), SettingValue{0.0});
    EXPECT_EQ(move(8), SettingValue{0.75});
    EXPECT_EQ(writes, 2);
    for (float invalid : {-1.f, 9.f, 3.5f, std::numeric_limits<float>::quiet_NaN()}) {
        EXPECT_EQ(move(invalid), SettingValue{0.75});
    }
    EXPECT_EQ(writes, 2);
    EXPECT_EQ(sliderSteps({0, 1, 0.1}), 11);
    EXPECT_EQ(sliderSteps({0, 10, 3}), 5);
    EXPECT_EQ(sliderPosition({0, 10, 3}, 10), 4);
    EXPECT_EQ(sliderSteps({0, 1, 0}), 0);
    EXPECT_EQ(sliderSteps({4, 2, 1}), 0);
    EXPECT_EQ(sliderSteps({0, std::numeric_limits<double>::infinity(), 1}), 0);
}

TEST(ModListModelTest, DenseSlidersSnapWithoutCreatingOneWidgetPerStep) {
    double           value = 0;
    ModSetting const slider{
        "volume",
        ModSetting::Slider{0, 100, 0.1, [&] { return value; }, [&](double next) { value = next; }}
    };
    auto const& control = std::get<ModSetting::Slider>(slider.control);
    EXPECT_EQ(sliderSteps(control), 1);
    EXPECT_FLOAT_EQ(sliderPosition(control, 25), 0.25f);
    auto move = [&](float position) { return activateSetting(slider, [] { return true; }, position); };
    EXPECT_EQ(move(0.5004f), SettingValue{50.0});
    EXPECT_EQ(move(1.f), SettingValue{100.0});
    EXPECT_EQ(move(-0.01f), SettingValue{100.0});
    EXPECT_EQ(move(1.01f), SettingValue{100.0});
    EXPECT_EQ(move(0.f), SettingValue{0.0});
}

TEST(ModListModelTest, TextIsLiteralAndNumericEditsMustBeCompleteAndInRange) {
    auto             enabled = [] { return true; };
    std::string      value{"ll.modlist.on"};
    int              writes = 0;
    ModSetting const field{
        "name",
        ModSetting::TextInput{
                              [&] { return value; },
                              [&](std::string next) {
                ++writes;
                value = std::move(next);
            }
        }
    };
    EXPECT_EQ(settingValue(field), SettingValue{value});
    EXPECT_EQ(activateSetting(field, enabled, std::string_view{"坐标"}), SettingValue{std::string{"坐标"}});
    EXPECT_EQ(activateSetting(field, enabled, std::string_view{}), SettingValue{std::string{}});
    EXPECT_EQ(activateSetting(field, enabled, std::string_view{}), SettingValue{std::string{}});
    EXPECT_EQ(writes, 2);

    double           number = 4;
    ModSetting const input{
        "size",
        ModSetting::NumberInput{
                                -10,
                                10, [&] { return number; },
                                [&](double next) {
                ++writes;
                number = next;
            }
        }
    };
    for (std::string_view invalid : {"", "-", "3x", "nan", "inf", "1e999", "-11", "10.1", " 8", "4.0"}) {
        EXPECT_EQ(activateSetting(input, enabled, invalid), SettingValue{4.0});
    }
    EXPECT_EQ(writes, 2);
    EXPECT_EQ(activateSetting(input, enabled, std::string_view{"-2.5"}), SettingValue{-2.5});
    EXPECT_EQ(writes, 3);
    EXPECT_FALSE(activateSetting(input, [] { return false; }, std::string_view{"1"}));
    EXPECT_EQ(writes, 3);
    number = std::numeric_limits<double>::quiet_NaN();
    EXPECT_FALSE(settingValue(input));
}

} // namespace ll::content::core::modlist
