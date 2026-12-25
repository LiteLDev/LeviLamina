#include "gtest/gtest.h"

#include "ll/api/Versions.h"
#include "ll/api/memory/Hook.h"
#include "mc/client/gui/screens/controllers/StartMenuScreenController.h"
#include "mc/deps/core/string/StringHash.h"
#include "mc/safety/RedactableString.h"
#include "mc/world/item/Item.h"
#include "mc/world/item/ItemInstance.h"
#include "mc/world/item/ItemStackBase.h"
#include "mc/world/level/Level.h"

namespace ll::test_jsonui {

LL_AUTO_TYPE_INSTANCE_HOOK(
    TESTOOKVERSION,
    HookPriority::Normal,
    StartMenuScreenController,
    &StartMenuScreenController::$constructor,
    void*,
    ::std::shared_ptr<::MainMenuScreenModel>             model,
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> entitlementManager
) {
    auto result = origin(model, entitlementManager);
    bindString(
        StringHash("#gettime"),
        []() -> auto {
            auto    now        = std::chrono::system_clock::now();
            auto    time_t_now = std::chrono::system_clock::to_time_t(now);
            std::tm local_time{};
            localtime_s(&local_time, &time_t_now);
            return fmt::format("{:%Y-%m-%d %H:%M:%S}", local_time);
        },
        []() -> bool { return true; }
    );
    return result;
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    TESTAAAA,
    HookPriority::Normal,
    Item,
    &Item::$appendFormattedHovertext,
    void,
    class ItemStackBase const&         stack,
    Level&                             level,
    Bedrock::Safety::RedactableString& hovertext,
    bool                               showCategory
) {
    origin(stack, level, hovertext, showCategory);
    if (!hovertext.mUnredactedString.empty()) {
        hovertext.mUnredactedString.push_back('\n');
    }
    if (auto redactedString = hovertext.mRedactedString) {
        if (!redactedString->empty()) {
            redactedString->push_back('\n');
        }
    }
    hovertext  += "§8";
    hovertext  += stack.getTypeName();
    hovertext  += "§r";
    uint64 max  = stack.mItem->getMaxDamage();
    if (max != 0) {
        uint64 current  = max - stack.getDamageValue();
        hovertext      += fmt::format("\n§7耐久: {} / {}§r", current, max);
    }

    if (stack.mChargedItem && stack.mItem && stack.getTypeName() == "minecraft:crossbow") {
        hovertext += fmt::format("\n§7弹药: {}§r", stack.mChargedItem->toString());
    }

    auto foodComp = (stack.mItem->getFood());

    if (foodComp) {
        auto hunger              = ll::memory::dAccess<int>(foodComp, 16);
        auto saturationModifier  = ll::memory::dAccess<float>(foodComp, 20);
        auto saturation          = saturationModifier * 2.0f * static_cast<float>(hunger);
        hovertext               += fmt::format("\n§7饥饿值: {}§r", hunger);
        hovertext               += fmt::format("\n§7饱和度: {:.2f}§r", saturation);
    }
}
} // namespace ll::test_jsonui

TEST(JsonUiTest, FormattingLogicForBindingStringProducesNonEmptyText) {
    auto    now        = std::chrono::system_clock::now();
    auto    time_t_now = std::chrono::system_clock::to_time_t(now);
    std::tm localTime{};
    localtime_s(&localTime, &time_t_now);

    auto text = fmt::format("{:%Y-%m-%d %H:%M:%S}", localTime);
    EXPECT_FALSE(text.empty());
    EXPECT_NE(text.find('-'), std::string::npos);
    EXPECT_NE(text.find(':'), std::string::npos);
}
