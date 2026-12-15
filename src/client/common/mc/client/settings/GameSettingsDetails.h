#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/client/settings/GameRuleCategory.h"
#endif
#include "mc/client/settings/NumberComponent.h"
#if defined(LL_PLAT_C)
#include "mc/world/level/storage/GameRules.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Settings { class ActionComponent; }
namespace Settings { class BannerComponent; }
namespace Settings { class BooleanComponent; }
namespace Settings { class GroupInfoComponent; }
namespace Settings { class OptionComponent; }
namespace Settings { class StringComponent; }
namespace Settings { class TextComponent; }
namespace Settings::RegistryBuilder { class IBuilderContext; }
// clang-format on

namespace Settings::GameSettingsDetails {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createAchievementsDisabledBanner(::Settings::RegistryBuilder::IBuilderContext& context, ::std::string_view componentId);

MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createAllowCheats(::Settings::RegistryBuilder::IBuilderContext& context, ::std::string_view componentId);

MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createAlwaysDay(::Settings::RegistryBuilder::IBuilderContext& context, ::std::string_view componentId);

MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createBonusChest(::Settings::RegistryBuilder::IBuilderContext& context, ::std::string_view componentId);

MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createCopySeed(::Settings::RegistryBuilder::IBuilderContext& context, ::std::string_view componentId);

MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createDefaultPlayerPermissions(::Settings::RegistryBuilder::IBuilderContext& context, ::std::string_view componentId);

MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createEducationEditionToggle(::Settings::RegistryBuilder::IBuilderContext& context, ::std::string_view componentId);

MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createFlatWorldEnabled(::Settings::RegistryBuilder::IBuilderContext& context, ::std::string_view componentId);

MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createGameType(::Settings::RegistryBuilder::IBuilderContext& context, ::std::string_view componentId);

MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createHardcoreModeBanner(::Settings::RegistryBuilder::IBuilderContext& context, ::std::string_view componentId);

MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createIsHardcore(::Settings::RegistryBuilder::IBuilderContext& context, ::std::string_view componentId);

MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createPlayerGameType(::Settings::RegistryBuilder::IBuilderContext& context, ::std::string_view componentId);

MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createPlayerPermissionsBanner(::Settings::RegistryBuilder::IBuilderContext& context, ::std::string_view componentId);

MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createPlayerSleepPercentage(::Settings::RegistryBuilder::IBuilderContext& context, ::std::string_view componentId);

MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createSeed(::Settings::RegistryBuilder::IBuilderContext& context, ::std::string_view componentId);

MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createSimulationDistance(::Settings::RegistryBuilder::IBuilderContext& context, ::std::string_view componentId);

MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createStartWithMap(::Settings::RegistryBuilder::IBuilderContext& context, ::std::string_view componentId);

#if defined(LL_PLAT_C)
MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createStringGameRule(
    ::Settings::RegistryBuilder::IBuilderContext& context,
    ::std::string_view                            componentId,
    ::std::string_view                            locString,
    ::GameRules::GameRulesIndex                   rule,
    ::Settings::GameRulesUtil::GameRuleCategory   category,
    uint64                                        maxLength
);
#endif

MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createWorldDifficulty(::Settings::RegistryBuilder::IBuilderContext& context, ::std::string_view componentId);

MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createWorldName(::Settings::RegistryBuilder::IBuilderContext& context, ::std::string_view componentId);

MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createWorldTemplateOptionsLockedBanner(
    ::Settings::RegistryBuilder::IBuilderContext& context,
    ::std::string_view                            componentId
);
// NOLINTEND

} // namespace Settings::GameSettingsDetails
